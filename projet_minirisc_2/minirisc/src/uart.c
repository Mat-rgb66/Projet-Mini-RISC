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

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include "minikvma_internal.h"


static kvma_uart_t kvma_uart = {0};


#define UART_CR_RXIE_MASK       0x00000001
#define UART_CR_TXIE_MASK       0x00000002
#define UART_CR_TXDMASTART_MASK 0x00000100
#define UART_SR_RXNE_MASK       0x00000001
#define UART_SR_TXE_MASK        0x00000002
#define UART_SR_TXERR_MASK      0x00000100


static void kvma_uart_check_for_tx_interrupt()
{
	kvma_interrupts_set(KVMA_UART_TX_INT_NUM,
			(atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed) & UART_CR_TXIE_MASK) != 0 &&
			(atomic_load_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, memory_order_relaxed) & UART_SR_TXE_MASK) != 0); 
}


static void kvma_uart_check_for_rx_interrupt()
{
	kvma_interrupts_set(KVMA_UART_RX_INT_NUM,
			(atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed) & UART_CR_RXIE_MASK) != 0 &&
			(atomic_load_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, memory_order_relaxed) & UART_SR_RXNE_MASK) != 0); 
}


static int kvma_uart_tx_thread_func(void *arg)
{
	(void)arg;
	int go_on = 1;

	while (go_on) {
		SDL_SemWait(kvma_uart.tx_sem);
		if (kvma_uart.tx_msg == 1) {
			go_on = 0;
			break;
		} else if (kvma_uart.tx_msg == 2) {
			kvma_uart.tx_msg = 0;
			uint32_t addr = kvma_uart.TX_DMA_ADDR;
			uint32_t to_send = kvma_uart.TX_DMA_SIZE;
			int error = 0;
			while (to_send > 0) {
				uint32_t burst_size = to_send > sizeof(kvma_uart.tx_buf) ? sizeof(kvma_uart.tx_buf) : to_send;
				if (kvma_read_from_platform(kvma_uart.tx_buf, addr, burst_size)) {
					error = 1;
					to_send = 0;
					break;
				}

#if 0
				fprintf(stderr, "\e[91mUART: (%u) \"", burst_size);
				uint32_t i;
				for (i = 0; i < burst_size; i++) {
					if (kvma_uart.tx_buf[i] >= ' ' && kvma_uart.tx_buf[i] <= '~')
						fprintf(stderr, "%c", kvma_uart.tx_buf[i]);
					else
						fprintf(stderr, "\e[91;1m\\%02x\e[0;91m", kvma_uart.tx_buf[i]);
				}
				fprintf(stderr, "\"\e[0m");
#endif

				int r = write(STDOUT_FILENO, kvma_uart.tx_buf, burst_size);
				if (r < 0) {
					fprintf(stderr, "\e[91;1m[KVMA] ERROR: write(): %s\e[0;0m\n", strerror(errno));
				} else if (r != (int)burst_size) {
					fprintf(stderr, "\e[91;1m[KVMA] ERROR: write() only %d/%u bytes\e[0;0m\n", r, burst_size);
				}
				to_send -= burst_size;
				addr += burst_size;
			}
			uint32_t sr = 0;
			if (kvma_uart_fifo_is_empty(kvma_uart.tx_fifo))
				sr |= UART_SR_TXE_MASK;
			if (error)
				sr |= UART_SR_TXERR_MASK;
			atomic_fetch_or_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, sr, memory_order_relaxed);
			atomic_fetch_and_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, ~UART_CR_TXDMASTART_MASK, memory_order_relaxed);;
			kvma_uart_check_for_tx_interrupt();
		} else {
			int nb_elements = kvma_uart_fifo_dequeue_multiple(kvma_uart.tx_fifo, kvma_uart.tx_buf, sizeof(kvma_uart.tx_buf));
//			fprintf(stderr, "\e[92mnbel = %d\e[0m ", nb_elements);
			if (nb_elements) {
				write(STDOUT_FILENO, kvma_uart.tx_buf, nb_elements);
			}
			if ((atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed) & UART_CR_TXDMASTART_MASK) == 0)
				atomic_fetch_or_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, UART_SR_TXE_MASK, memory_order_relaxed);
			kvma_uart_check_for_tx_interrupt();
		}
	}

	return 0;
}


static int kvma_uart_rx_thread_func(void *arg)
{
	(void)arg;

//	fprintf(stderr, "\e[93mRX thread START\e[0m\n");

	while (1) {
		if (kvma_uart.rx_msg == 1)
			break;
		int available_size = kvma_uart_fifo_free_size(kvma_uart.rx_fifo);
		if (available_size < 1) {
//			fprintf(stderr, "\e[93mFIFO full, wait on semaphore\e[0m\n");
			SDL_SemWait(kvma_uart.rx_sem);
		} else {
			int r = read(STDIN_FILENO, kvma_uart.rx_buf, available_size);
			if (r > 0) {
				int i;
				for (i = 0; i < r; i++) {
					if (kvma_uart.rx_buf[i] == 0x03)
						kvma_request_halt();
				}
//				fprintf(stderr, "\e[93mEnqueue %d elements\e[0m\n", r);
				kvma_uart_fifo_enqueue_multiple(kvma_uart.rx_fifo, kvma_uart.rx_buf, r);
				atomic_fetch_or_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, UART_SR_RXNE_MASK, memory_order_relaxed);
				kvma_uart_check_for_rx_interrupt();
			} /* else {
				fprintf(stderr, "\e[93mTimeout\e[0m\n");
			} */
		}
	}

//	fprintf(stderr, "\e[93mRX thread QUIT\e[0m\n");

	return 0;
}


void kvma_uart_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_UART))
		return;

	atomic_store_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, 0, memory_order_relaxed);
	atomic_store_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, UART_SR_TXE_MASK, memory_order_relaxed);
	kvma_uart.TX_DMA_ADDR = 0;
	kvma_uart.TX_DMA_SIZE = 0;

	kvma_uart.tx_msg = 0;
	kvma_uart.tx_fifo = kvma_uart_fifo_create(256);
	kvma_uart.tx_sem = SDL_CreateSemaphore(0);
	kvma_uart.tx_thread = SDL_CreateThread(kvma_uart_tx_thread_func, "UART_TX", NULL);

	/* Configure terminal */

#if 0
	struct termios term;

	/* Save the original configuration */
	if (tcgetattr(STDIN_FILENO, &kvma_uart.original_termios_config)) {
		perror("\e[31;mtcgetattr(), in Lisa::Uart16550::Uart16550():\e[0m");
		exit(EXIT_FAILURE);
	}
	/* Copy the original configuration in "term" */
	memcpy(&term, &kvma_uart.original_termios_config, sizeof(struct termios));
	/* Set the "term" configuration in something like the raw mode terminal driver */
	cfmakeraw(&term);
	term.c_iflag |= ICRNL; // Translate carriage return to newline on input
	term.c_oflag |= OPOST | ONLCR; // Map NL to CR-NL on output.
//	term.c_lflag |= ISIG; // When any of the characters INTR, QUIT, SUSP, or DSUSP are received, generate the corresponding signal.
	/* TIME specifies the limit for a timer in tenths of a second.
	 * Once an initial byte of input becomes available, the timer is restarted after each further byte is received.
	 * read(2) returns when any of the following conditions is met:
	 * - MIN bytes have been received.
	 * - The interbyte timer expires.
	 * - The number of bytes requested by read(2) has been received.
	 */
	/* The settings of MIN (c_cc[VMIN]) and TIME
       (c_cc[VTIME]) determine the circumstances in which a read(2) completes; there are four distinct cases:

       MIN == 0, TIME == 0 (polling read)
              If data is available, read(2) returns immediately, with the lesser of the number of bytes available, or  the  number
              of bytes requested.  If no data is available, read(2) returns 0.

       MIN > 0, TIME == 0 (blocking read)
              read(2) blocks until MIN bytes are available, and returns up to the number of bytes requested.

       MIN == 0, TIME > 0 (read with timeout)
              TIME  specifies  the limit for a timer in tenths of a second.  The timer is started when read(2) is called.  read(2)
              returns either when at least one byte of data is available, or when the timer expires.  If the timer expires without
              any  input  becoming available, read(2) returns 0.  If data is already available at the time of the call to read(2),
              the call behaves as though the data was received immediately after the call.

       MIN > 0, TIME > 0 (read with interbyte timeout)
              TIME specifies the limit for a timer in tenths of a second.  Once an initial byte of input  becomes  available,  the
              timer  is  restarted  after  each further byte is received.  read(2) returns when any of the following conditions is
              met:

              •  MIN bytes have been received.

              •  The interbyte timer expires.

              •  The number of bytes requested by read(2) has been received.  (POSIX does not specify this termination  condition,
                 and on some other implementations read(2) does not return in this case.)

              Because the timer is started only after the initial byte becomes available, at least one byte will be read.  If data
              is already available at the time of the call to read(2), the call behaves as though the data  was  received  immedi‐
              ately after the call.

       POSIX  does  not specify whether the setting of the O_NONBLOCK file status flag takes precedence over the MIN and TIME set‐
       tings.  If O_NONBLOCK is set, a read(2) in noncanonical mode may return immediately, regardless of the setting  of  MIN  or
       TIME.   Furthermore,  if  no data is available, POSIX permits a read(2) in noncanonical mode to return either 0, or -1 with
       errno set to EAGAIN.
	*/
	term.c_cc[VMIN] = 0;
	term.c_cc[VTIME] = 2;  

	tcsetattr(STDIN_FILENO, TCSANOW, &term);
#else
	/* Raw mode: 1960 magic shit. */
    struct termios raw;

    if (tcgetattr(STDIN_FILENO, &kvma_uart.original_termios_config) == -1) {
		perror("\e[31;mtcgetattr():\e[0m");
		exit(EXIT_FAILURE);
	}

    raw = kvma_uart.original_termios_config;  /* modify the original mode */
    /* input modes: no break, no CR to NL, no parity check, no strip char,
     * no start/stop output control. */
    raw.c_iflag &= ~(BRKINT | ICRNL | INPCK | ISTRIP | IXON);
    /* output modes - disable post processing */
//    raw.c_oflag &= ~(OPOST);
	raw.c_oflag |= OPOST | ONLCR; // Map NL to CR-NL on output.
    /* control modes - set 8 bit chars */
    raw.c_cflag |= (CS8);
    /* local modes - choing off, canonical off, no extended functions,
     * no signal chars (^Z,^C) */
    raw.c_lflag &= ~(ECHO | ICANON | IEXTEN | ISIG);
//    raw.c_lflag &= ~(ECHO | ICANON | IEXTEN);
    /* control chars - set return condition: min number of bytes and timer.
     * We want read to return every single byte, without timeout. */
//    raw.c_cc[VMIN] = 1; raw.c_cc[VTIME] = 0; /* 1 byte, no timer */
	raw.c_cc[VMIN] = 0; raw.c_cc[VTIME] = 2;  

    /* put terminal in raw mode after flushing */
    if (tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw) < 0) {
		perror("\e[31;mtcsetattr():\e[0m");
		exit(EXIT_FAILURE);
	}
#endif

	kvma_uart.rx_msg = 0;
	kvma_uart.rx_fifo = kvma_uart_fifo_create(sizeof(kvma_uart.rx_buf));
	kvma_uart.rx_sem = SDL_CreateSemaphore(0);
	kvma_uart.rx_thread = SDL_CreateThread(kvma_uart_rx_thread_func, "UART_RX", NULL);
}


void kvma_uart_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_UART))
		return;

	kvma_uart.tx_msg = 1;
	SDL_SemPost(kvma_uart.tx_sem);
	SDL_WaitThread(kvma_uart.tx_thread, NULL);
	SDL_DestroySemaphore(kvma_uart.tx_sem);
	kvma_uart_fifo_destroy(kvma_uart.tx_fifo);

	kvma_uart.rx_msg = 1;
	SDL_SemPost(kvma_uart.rx_sem);
	SDL_WaitThread(kvma_uart.rx_thread, NULL);
	SDL_DestroySemaphore(kvma_uart.rx_sem);
	kvma_uart_fifo_destroy(kvma_uart.rx_fifo);

	/* Restore the original configuration */
	tcsetattr(STDIN_FILENO, TCSANOW, &kvma_uart.original_termios_config);
	/* flush stdin */
	tcflush(STDIN_FILENO, TCIFLUSH);
}


int kvma_read_word_uart(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_UART))
		return -1;

	switch (index) {
		case 0: // CR
			*data = atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed);
			break;
		case 1: // SR
			*data = atomic_load_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, memory_order_relaxed);
			break;
		case 2: // DATA
			{
				uint8_t b;
				int deblock, emptied;
				kvma_uart_dequeue_with_info(kvma_uart.rx_fifo, &b, &deblock, &emptied);
				*data = (uint32_t)b;
				if (emptied) {
					atomic_fetch_and_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, ~UART_SR_RXNE_MASK, memory_order_relaxed);
					kvma_uart_check_for_rx_interrupt();
				}
				if (deblock)
					SDL_SemPost(kvma_uart.rx_sem);
			}
			break;
		case 3: // TX_DMA_ADDR
			*data = kvma_uart.TX_DMA_ADDR;
			break;
		case 4: // TX_DMA_SIZE
			*data = kvma_uart.TX_DMA_SIZE;
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_uart(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_UART))
		return -1;

	switch (index) {
		case 0: // CR
			{
			uint32_t CR_TXDMASTART_TXIE_RXIE = atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed);
			atomic_store_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, (CR_TXDMASTART_TXIE_RXIE & UART_CR_TXDMASTART_MASK) | (data & (UART_CR_RXIE_MASK | UART_CR_TXIE_MASK)), memory_order_relaxed);
			kvma_uart_check_for_rx_interrupt();
			kvma_uart_check_for_tx_interrupt();
			if ((CR_TXDMASTART_TXIE_RXIE & UART_CR_TXDMASTART_MASK) == 0 && (data & UART_CR_TXDMASTART_MASK) != 0) {
				atomic_fetch_or_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, UART_CR_TXDMASTART_MASK, memory_order_relaxed);
				atomic_fetch_and_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, ~(UART_SR_TXERR_MASK | UART_SR_TXE_MASK), memory_order_relaxed);
				kvma_uart.tx_msg = 2;
				SDL_SemPost(kvma_uart.tx_sem);
			}
			}
			break;
		case 1: // SR
			break;
		case 2: // DATA
			if (kvma_uart_fifo_enqueue(kvma_uart.tx_fifo, (uint8_t)(data & 0xff))) {
				atomic_fetch_and_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, ~(UART_SR_TXE_MASK | UART_SR_TXERR_MASK), memory_order_relaxed);
				SDL_SemPost(kvma_uart.tx_sem);
			} else {
				atomic_store_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, (atomic_load_explicit(&kvma_uart.SR_TXERR_TXE_RXNE, memory_order_relaxed) | UART_SR_TXERR_MASK) & ~UART_SR_TXE_MASK, memory_order_relaxed);
			}
			kvma_uart_check_for_tx_interrupt();
			break;
		case 3: // TX_DMA_ADDR
			if ((atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed) & UART_CR_TXDMASTART_MASK) == 0)
				kvma_uart.TX_DMA_ADDR = data;
			break;
		case 4: // TX_DMA_SIZE
			if ((atomic_load_explicit(&kvma_uart.CR_TXDMASTART_TXIE_RXIE, memory_order_relaxed) & UART_CR_TXDMASTART_MASK) == 0)
				kvma_uart.TX_DMA_SIZE = data;
			break;
		default:
			return -1;
	}

	return 0;
}


