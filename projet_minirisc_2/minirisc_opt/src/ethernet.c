/* Copyright (C) 2023-2024 Théotime Bollengier <theotime.bollengier@ensta-bretagne.fr>
 * 
 * This file is part of Harvey. <https://gitlab.ensta-bretagne.fr/mini-risc/harvey>
 *
 * Harvey is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 * 
 * Harvey is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 * 
 * You should have received a copy of the GNU General Public License
 * along with Harvey.  If not, see <https://www.gnu.org/licenses/>.
 */

#if __linux__
//#warning "compiling on linux"
#define _GNU_SOURCE
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <signal.h>
#include <fcntl.h>
#include <netdb.h>
#include <net/if.h>
#include <linux/if_tun.h>
#include <linux/if_arp.h>
#include <sys/ioctl.h>
#include <pthread.h>
#include "ethernet.h"
#include "minikvma_internal.h"


#define ETHERNET_CR_EN         0x00000001
#define ETHERNET_CR_RXIE       0x00000002
#define ETHERNET_CR_TXIE       0x00000004
#define ETHERNET_CR_FLT_MAC    0x00000100
#define ETHERNET_CR_FLT_IP     0x00000200
#define ETHERNET_CR_INS_MAC    0x00000400
#define ETHERNET_CR_INS_CS     0x00000800
#define ETHERNET_CR_CHK_CS     0x00001000

#define ETHERNET_SR_CON        0x00000001
#define ETHERNET_SR_RX_DMA_ERR 0x00000002
#define ETHERNET_SR_RX_STARVE  0x00000004
#define ETHERNET_SR_RX_UPDATE  0x00000008
#define ETHERNET_SR_TX_DMA_ERR 0x00000010
#define ETHERNET_SR_TX_STARVE  0x00000020
#define ETHERNET_SR_TX_UPDATE  0x00000040


typedef struct {
	uint32_t buf_addr;
	uint32_t len;
} ethernet_descriptor_t;


static kvma_ethernet_t kvma_ethernet = {0};


static inline int ethernet_is_disabled()
{
	return ((kvma_ethernet.CR & ETHERNET_CR_EN) == 0);
}


static void kvma_ethernet_check_for_rx_interrupt()
{
//	if (kvma_ethernet.RX_DESC_TAIL == kvma_ethernet.RX_DESC_HEAD || kvma_ethernet.RX_DESC_LEN == 0)
//		kvma_ethernet.SR |= ETHERNET_SR_RX_STARVE;
//	else
//		kvma_ethernet.SR &= ~ETHERNET_SR_RX_STARVE;

	kvma_interrupts_set(KVMA_ETHERNET_RX_INT_NUM,
			(kvma_ethernet.tap_fd >= 0) &&
			(kvma_ethernet.CR & ETHERNET_CR_EN) &&
			(kvma_ethernet.CR & ETHERNET_CR_RXIE) &&
			(kvma_ethernet.SR & (ETHERNET_SR_RX_DMA_ERR | ETHERNET_SR_RX_STARVE | ETHERNET_SR_RX_UPDATE)));
}


static void kvma_ethernet_check_for_tx_interrupt()
{
//	if (kvma_ethernet.TX_DESC_TAIL == kvma_ethernet.TX_DESC_HEAD || kvma_ethernet.TX_DESC_LEN == 0)
//		kvma_ethernet.SR |= ETHERNET_SR_TX_STARVE;
//	else
//		kvma_ethernet.SR &= ~ETHERNET_SR_TX_STARVE;

	kvma_interrupts_set(KVMA_ETHERNET_TX_INT_NUM,
			(kvma_ethernet.tap_fd >= 0) &&
			(kvma_ethernet.CR & ETHERNET_CR_EN) &&
			(kvma_ethernet.CR & ETHERNET_CR_TXIE) &&
			(kvma_ethernet.SR & (ETHERNET_SR_TX_DMA_ERR | ETHERNET_SR_TX_STARVE | ETHERNET_SR_TX_UPDATE)));
}


static void* kvma_ethernet_rx_thread_func(void *arg)
{
	(void)arg;
	pthread_setname_np(pthread_self(), "ETH_RX");
	int32_t r;
	uint32_t desc_addr;
	ethernet_descriptor_t desc;

	while (1) {
		/* Wait data */
		r = read(kvma_ethernet.tap_fd, kvma_ethernet.rx_buf, sizeof(kvma_ethernet.rx_buf));
		if (r <= 0) {
			fprintf(stderr, "\e[91mKVMA ETHERNET ERROR: read(): %s\e[0m\n", strerror(errno));
			kvma_ethernet.SR |= ETHERNET_SR_RX_DMA_ERR;
			kvma_ethernet_check_for_rx_interrupt();
			pthread_exit(NULL);
		}
		
		/* TODO: filter MAC & IP, check checksum */

		if (kvma_ethernet.RX_DESC_LEN < 1) {
			kvma_ethernet.SR |= ETHERNET_SR_RX_DMA_ERR;
			kvma_ethernet_check_for_rx_interrupt();
			pthread_exit(NULL);
		}

		/* Find a descriptor */
		if (kvma_ethernet.RX_DESC_TAIL == kvma_ethernet.RX_DESC_HEAD) {
			kvma_ethernet.SR |= ETHERNET_SR_RX_STARVE;
			kvma_ethernet_check_for_rx_interrupt();
		}
		while (kvma_ethernet.RX_DESC_TAIL == kvma_ethernet.RX_DESC_HEAD) {
			sem_wait(&kvma_ethernet.rx_sem);
		}
//		fprintf(stderr, "\e[92mRX_TAIL = %u\e[0m\n", kvma_ethernet.RX_DESC_TAIL);

		desc_addr = kvma_ethernet.RX_DESC_BASE + (kvma_ethernet.RX_DESC_TAIL & (kvma_ethernet.RX_DESC_LEN-1))*sizeof(ethernet_descriptor_t);

		if (kvma_read_from_platform(&desc, desc_addr, sizeof(ethernet_descriptor_t))) {
			kvma_ethernet.SR |= ETHERNET_SR_RX_DMA_ERR;
			kvma_ethernet_check_for_rx_interrupt();
			pthread_exit(NULL);
		}

		/* Write data to the buffer pointed to by the descriptor */
		if (kvma_write_to_platform(kvma_ethernet.rx_buf, desc.buf_addr, (uint32_t)r)) {
			kvma_ethernet.SR |= ETHERNET_SR_RX_DMA_ERR;
			kvma_ethernet_check_for_rx_interrupt();
			pthread_exit(NULL);
		}
		/* Write the number of bytes written into the buffer to the descriptor's length field */
		if (kvma_write_to_platform(&r, desc_addr + sizeof(uint32_t), sizeof(uint32_t))) {
			kvma_ethernet.SR |= ETHERNET_SR_RX_DMA_ERR;
			kvma_ethernet_check_for_rx_interrupt();
			pthread_exit(NULL);
		}
		/* Update the current descriptor pointer */
		kvma_ethernet.RX_DESC_TAIL++;
		kvma_ethernet.SR |= ETHERNET_SR_RX_UPDATE;
		kvma_ethernet_check_for_rx_interrupt();
	}

	return NULL;
}


static void* kvma_ethernet_tx_thread_func(void *arg)
{
	(void)arg;
	pthread_setname_np(pthread_self(), "ETH_TX");
	uint32_t desc_addr;
	int r;
	ethernet_descriptor_t desc;

	while (1) {
		if (kvma_ethernet.TX_DESC_LEN < 1) {
			kvma_ethernet.SR |= ETHERNET_SR_TX_DMA_ERR;
			kvma_ethernet_check_for_rx_interrupt();
			pthread_exit(NULL);
		}

		/* Wait for a descriptor to be ready */
		while (kvma_ethernet.TX_DESC_TAIL == kvma_ethernet.TX_DESC_HEAD) {
			kvma_ethernet_check_for_tx_interrupt();
			sem_wait(&kvma_ethernet.tx_sem);
		}

		/* Compute descriptor address */
		desc_addr = kvma_ethernet.TX_DESC_BASE + (kvma_ethernet.TX_DESC_TAIL & (kvma_ethernet.TX_DESC_LEN-1))*sizeof(ethernet_descriptor_t);

		/* Read the descriptor */
		if (kvma_read_from_platform(&desc, desc_addr, sizeof(ethernet_descriptor_t))) {
			kvma_ethernet.SR |= ETHERNET_SR_TX_DMA_ERR;
			kvma_ethernet_check_for_tx_interrupt();
			pthread_exit(NULL);
		}

		if (desc.len > sizeof(kvma_ethernet.tx_buf)) {
			kvma_ethernet.SR |= ETHERNET_SR_TX_DMA_ERR;
			kvma_ethernet_check_for_tx_interrupt();
			continue;
		}
		
		/* Read the content of the buffer pointed to by the descriptor */
		if (kvma_read_from_platform(kvma_ethernet.tx_buf, desc.buf_addr, desc.len)) {
			kvma_ethernet.SR |= ETHERNET_SR_TX_DMA_ERR;
			kvma_ethernet_check_for_tx_interrupt();
			pthread_exit(NULL);
		}

		/* Send the data over Ethernet */
		r = write(kvma_ethernet.tap_fd, kvma_ethernet.tx_buf, desc.len);
		if (r != (int)desc.len) {
			fprintf(stderr, "\e[91mKVMA ETHERNET ERROR: write(): %s\e[0m\n", strerror(errno));
			kvma_ethernet.SR |= ETHERNET_SR_TX_DMA_ERR;
			kvma_ethernet_check_for_tx_interrupt();
			pthread_exit(NULL);
		}

		/* Update the current descriptor pointer */
		kvma_ethernet.TX_DESC_TAIL++;
		kvma_ethernet.SR |= ETHERNET_SR_TX_UPDATE;
		kvma_ethernet_check_for_tx_interrupt();

	}

	return NULL;
}


static void kvma_ethernet_start_threads()
{
	if (kvma_ethernet.tap_fd < 0)
		return;
	if (!kvma_ethernet.rx_thread)
		pthread_create(&kvma_ethernet.rx_thread, NULL, kvma_ethernet_rx_thread_func, NULL);
	if (!kvma_ethernet.tx_thread)
		pthread_create(&kvma_ethernet.tx_thread, NULL, kvma_ethernet_tx_thread_func, NULL);
}


static void kvma_ethernet_stop_threads()
{
	if (kvma_ethernet.rx_thread) {
		pthread_cancel(kvma_ethernet.rx_thread);
		pthread_join(kvma_ethernet.rx_thread, NULL);
		kvma_ethernet.rx_thread = 0;
	}

	if (kvma_ethernet.tx_thread) {
		pthread_cancel(kvma_ethernet.tx_thread);
		pthread_join(kvma_ethernet.tx_thread, NULL);
		kvma_ethernet.tx_thread = 0;
	}
}


void kvma_ethernet_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_ETHERNET))
		return;

	kvma_ethernet.tap_fd       = -1;
	kvma_ethernet.CR           = 0x00000000;
	kvma_ethernet.SR           = 0x00000000;
	kvma_ethernet.RX_DESC_BASE = 0x00000000;
	kvma_ethernet.RX_DESC_LEN  = 0x00000000;
	kvma_ethernet.RX_DESC_TAIL = 0x00000000;
	kvma_ethernet.RX_DESC_HEAD = 0x00000000;
	kvma_ethernet.TX_DESC_BASE = 0x00000000;
	kvma_ethernet.TX_DESC_LEN  = 0x00000000;
	kvma_ethernet.TX_DESC_TAIL = 0x00000000;
	kvma_ethernet.TX_DESC_HEAD = 0x00000000;
	kvma_ethernet.MAC_ADDR     = 0x0000efbeadde6942UL;
	kvma_ethernet.tx_thread    = 0;
	kvma_ethernet.rx_thread    = 0;

	if (kvma_ethernet.tap_name) {
		if ((kvma_ethernet.tap_fd = open("/dev/net/tun", O_RDWR)) < 0) {
			fprintf(stderr, "\e[93mWARNING: Cannot open /dev/net/tun\e[0m\n");
		} else {
			struct ifreq ifr;
			int err;

			memset(&ifr, 0, sizeof(ifr));
			ifr.ifr_flags = IFF_TAP | IFF_NO_PI;
			strncpy(ifr.ifr_name, kvma_ethernet.tap_name, IFNAMSIZ-1);
			ifr.ifr_name[IFNAMSIZ-1] = '\0';

			if ((err = ioctl(kvma_ethernet.tap_fd, TUNSETIFF, &ifr)) < 0) {
				close(kvma_ethernet.tap_fd);
				kvma_ethernet.tap_fd = -1;
				fprintf(stderr, "\e[93mWARNING: Cannot use TAP %s: %s\e[0m\n",
						ifr.ifr_name, strerror(errno));
			} else {
				sem_init(&kvma_ethernet.rx_sem, 0, 0);
				sem_init(&kvma_ethernet.tx_sem, 0, 0);
				kvma_ethernet.SR = ETHERNET_SR_CON;
			}
		}
	}

}


void kvma_ethernet_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_ETHERNET))
		return;
	if (kvma_ethernet.tap_fd < 0)
		return;
	kvma_ethernet_stop_threads();
	sem_destroy(&kvma_ethernet.rx_sem);
	sem_destroy(&kvma_ethernet.tx_sem);
}


static uint16_t valid_pow_2(uint32_t v)
{
	int i;
	int nb_ones = 0;
	v &= 0x0000ffff;
	for (i = 0; i < 16; i++) {
		if (v & (1 << i))
			nb_ones++;
	}
	if (nb_ones != 1)
		return 0;
	return (uint16_t)v;
}


int kvma_read_word_ethernet(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_ETHERNET))
		return -1;

	switch (index) {
		case  0: // CR
			*data = kvma_ethernet.CR;
			break;
		case  1: // SR
			*data = kvma_ethernet.SR;
			break;
		case  2: // RX_DESC_BASE
			*data = kvma_ethernet.RX_DESC_BASE;
			break;
		case  3: // RX_DESC_LEN
			*data = (uint32_t)kvma_ethernet.RX_DESC_LEN;
			break;
		case  4: // RX_DESC_TAIL
			*data = (uint32_t)kvma_ethernet.RX_DESC_TAIL;
			break;
		case  5: // RX_DESC_HEAD
			*data = (uint32_t)kvma_ethernet.RX_DESC_HEAD;
			break;
		case  6: // TX_DESC_BASE
			*data = kvma_ethernet.TX_DESC_BASE;
			break;
		case  7: // TX_DESC_LEN
			*data = (uint32_t)kvma_ethernet.TX_DESC_LEN;
			break;
		case  8: // TX_DESC_TAIL
			*data = (uint32_t)kvma_ethernet.TX_DESC_TAIL;
			break;
		case  9: // TX_DESC_HEAD
			*data = (uint32_t)kvma_ethernet.TX_DESC_HEAD;
			break;
		case 10: // MAC_ADDR_31_0
			*data = (uint32_t)(kvma_ethernet.MAC_ADDR & 0xffffffff);
			break;
		case 11: // MAC_ADDR_47_32
			*data = (uint32_t)(kvma_ethernet.MAC_ADDR >> 32);
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_ethernet(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_ETHERNET))
		return -1;

	switch (index) {
		case  0: // CR
			{
				uint32_t cr = data & (ETHERNET_CR_EN | ETHERNET_CR_RXIE |
						ETHERNET_CR_TXIE | ETHERNET_CR_FLT_MAC | ETHERNET_CR_FLT_IP |
						ETHERNET_CR_INS_MAC | ETHERNET_CR_INS_CS | ETHERNET_CR_CHK_CS);

				if (kvma_ethernet.tap_fd < 0)
					cr &= ~ETHERNET_CR_EN;

				if ((cr & ETHERNET_CR_EN) && !(kvma_ethernet.CR & ETHERNET_CR_EN)) {
					kvma_ethernet.CR = cr;
					kvma_ethernet_check_for_rx_interrupt();
					kvma_ethernet_check_for_tx_interrupt();
					kvma_ethernet_start_threads();
				} else if (!(cr & ETHERNET_CR_EN) && (kvma_ethernet.CR & ETHERNET_CR_EN)) {
					kvma_ethernet.CR = cr;
					kvma_ethernet_check_for_rx_interrupt();
					kvma_ethernet_check_for_tx_interrupt();
					kvma_ethernet_stop_threads();
				} else {
					kvma_ethernet.CR = cr;
					kvma_ethernet_check_for_rx_interrupt();
					kvma_ethernet_check_for_tx_interrupt();
				}
			}
			break;
		case  1: // SR
			kvma_ethernet.SR &= data | ETHERNET_SR_CON | ~(ETHERNET_SR_RX_DMA_ERR | ETHERNET_SR_RX_STARVE | ETHERNET_SR_RX_UPDATE | ETHERNET_SR_TX_DMA_ERR | ETHERNET_SR_TX_STARVE | ETHERNET_SR_TX_UPDATE);
			kvma_ethernet_check_for_rx_interrupt();
			kvma_ethernet_check_for_tx_interrupt();
			break;
		case  2: // RX_DESC_BASE
			if (ethernet_is_disabled())
				kvma_ethernet.RX_DESC_BASE = data;
			break;
		case  3: // RX_DESC_LEN
			if (ethernet_is_disabled()) {
				data = valid_pow_2(data);
				int give_sem = 0;
				if (data != kvma_ethernet.RX_DESC_LEN)
					give_sem = 1;
				kvma_ethernet.RX_DESC_LEN = data;
				kvma_ethernet_check_for_rx_interrupt();
				if (give_sem)
					sem_post(&kvma_ethernet.rx_sem);
			}
			break;
		case  4: // RX_DESC_TAIL
			if (ethernet_is_disabled()) {
				data &= 0x0000ffff;
				int give_sem = 0;
				if (data != kvma_ethernet.RX_DESC_TAIL)
					give_sem = 1;
				kvma_ethernet.RX_DESC_TAIL = data;
				kvma_ethernet_check_for_rx_interrupt();
				if (give_sem)
					sem_post(&kvma_ethernet.rx_sem);
			}
			break;
		case  5: // RX_DESC_HEAD
			{
				data &= 0x0000ffff;
				int give_sem = 0;
				if (data != kvma_ethernet.RX_DESC_HEAD)
					give_sem = 1;
				kvma_ethernet.RX_DESC_HEAD = data;
				kvma_ethernet_check_for_rx_interrupt();
				if (give_sem)
					sem_post(&kvma_ethernet.rx_sem);
			}
			break;
		case  6: // TX_DESC_BASE
			if (ethernet_is_disabled())
				kvma_ethernet.TX_DESC_BASE = data;
			break;
		case  7: // TX_DESC_LEN
			if (ethernet_is_disabled()) {
				data = valid_pow_2(data);
				int give_sem = 0;
				if (data != kvma_ethernet.TX_DESC_LEN)
					give_sem = 1;
				kvma_ethernet.TX_DESC_LEN = data;
				kvma_ethernet_check_for_tx_interrupt();
				if (give_sem)
					sem_post(&kvma_ethernet.tx_sem);
			}
			break;
		case  8: // TX_DESC_TAIL
			if (ethernet_is_disabled()) {
				data &= 0x0000ffff;
				int give_sem = 0;
				if (data != kvma_ethernet.TX_DESC_TAIL)
					give_sem = 1;
				kvma_ethernet.TX_DESC_TAIL = data;
				kvma_ethernet_check_for_tx_interrupt();
				if (give_sem)
					sem_post(&kvma_ethernet.tx_sem);
			}
			break;
		case  9: // TX_DESC_HEAD
			{
				data &= 0x0000ffff;
				int give_sem = 0;
				if (data != kvma_ethernet.TX_DESC_HEAD)
					give_sem = 1;
				kvma_ethernet.TX_DESC_HEAD = data;
				kvma_ethernet_check_for_tx_interrupt();
				if (give_sem)
					sem_post(&kvma_ethernet.tx_sem);
			}
			break;
		case 10: // MAC_ADDR_31_0
			kvma_ethernet.MAC_ADDR = (uint64_t)data |
				(kvma_ethernet.MAC_ADDR & 0x0000ffff00000000UL);
			break;
		case 11: // MAC_ADDR_47_32
			kvma_ethernet.MAC_ADDR = ((uint64_t)(data & 0x0000ffff) << 32) |
				(kvma_ethernet.MAC_ADDR & 0x00000000ffffffffUL);
			break;
		default:
			return -1;
	}

	return 0;
}


void kvma_set_ETHERNET_TAP_name(const char *path)
{
	if (kvma_ethernet.tap_name)
		free(kvma_ethernet.tap_name);

	kvma_ethernet.tap_name = NULL;

	if (path)
		kvma_ethernet.tap_name = strdup(path);
}


#else // __linux__
//#warning "Not compiling on linux"
#include "ethernet.h"
#include "minikvma_internal.h"


void kvma_set_ETHERNET_TAP_name(const char *path)
{
	(void)path;
}


void kvma_ethernet_init()
{
}


void kvma_ethernet_cleanup()
{
}


int kvma_read_word_ethernet(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_ETHERNET))
		return -1;

	switch (index) {
		case  0: // CR
		case  1: // SR
		case  2: // RX_DESC_BASE
		case  3: // RX_DESC_LEN
		case  4: // RX_DESC_TAIL
		case  5: // RX_DESC_HEAD
		case  6: // TX_DESC_BASE
		case  7: // TX_DESC_LEN
		case  8: // TX_DESC_TAIL
		case  9: // TX_DESC_HEAD
		case 10: // MAC_ADDR_31_0
		case 11: // MAC_ADDR_47_32
			*data = 0;
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_ethernet(uint32_t index, uint32_t data)
{
	(void)data;

	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_ETHERNET))
		return -1;

	switch (index) {
		case  0: // CR
		case  1: // SR
		case  2: // RX_DESC_BASE
		case  3: // RX_DESC_LEN
		case  4: // RX_DESC_TAIL
		case  5: // RX_DESC_HEAD
		case  6: // TX_DESC_BASE
		case  7: // TX_DESC_LEN
		case  8: // TX_DESC_TAIL
		case  9: // TX_DESC_HEAD
		case 10: // MAC_ADDR_31_0
		case 11: // MAC_ADDR_47_32
			break;
		default:
			return -1;
	}

	return 0;
}


#endif // __linux__

