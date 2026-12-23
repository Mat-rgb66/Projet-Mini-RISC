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
#include "minikvma_internal.h"


static kvma_rtc_t kvma_rtc = {{0, 0}, 0, 0, 0, 0};


void kvma_rtc_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_RTC))
		return;

	kvma_rtc.tv_shadow.tv_sec = 0;
	kvma_rtc.tv_shadow.tv_usec = 0;
	kvma_rtc.nsec_shadow = 0;
	kvma_rtc.last_tv_read = -1;
	kvma_rtc.last_nsec_read = -1;

	struct timespec tp;
	clock_gettime(CLOCK_MONOTONIC, &tp);
	kvma_rtc.nsec_offset = (uint64_t)tp.tv_nsec + (uint64_t)tp.tv_sec*1000000000UL;
}


void kvma_rtc_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_RTC))
		return;
}


static void kvma_rtc_update_nsec()
{
	struct timespec tp;
	clock_gettime(CLOCK_MONOTONIC, &tp);
	kvma_rtc.nsec_shadow = (uint64_t)tp.tv_nsec + (uint64_t)tp.tv_sec*1000000000UL - kvma_rtc.nsec_offset;
}


static inline int kvma_rtc_sup_29_mar_3h(struct tm *bdt)
{
	if (bdt->tm_mon > 2)
		return 1;
	if (bdt->tm_mon < 2)
		return 0;
	if (bdt->tm_mday > 29)
		return 1;
	if (bdt->tm_mday < 29)
		return 0;
	if (bdt->tm_hour >= 3)
		return 1;
	return 0;
}


static inline int kvma_rtc_inf_25_oct_2h(struct tm *bdt)
{
	if (bdt->tm_mon < 9)
		return 1;
	if (bdt->tm_mon > 9)
		return 0;
	if (bdt->tm_mday < 25)
		return 1;
	if (bdt->tm_mday > 25)
		return 0;
	if (bdt->tm_hour <= 2)
		return 1;
	return 0;
}


/* Compensate for French time saving */
static void kvma_rtc_get_time_Paris()
{
	struct tm bdt;

	gettimeofday(&kvma_rtc.tv_shadow, NULL);
	localtime_r(&kvma_rtc.tv_shadow.tv_sec, &bdt);
	
	if (kvma_rtc_sup_29_mar_3h(&bdt) && kvma_rtc_inf_25_oct_2h(&bdt))
		kvma_rtc.tv_shadow.tv_sec += 2*3600;
	else
		kvma_rtc.tv_shadow.tv_sec += 1*3600;
}


static void kvma_rtc_update_timeval()
{
	kvma_rtc_get_time_Paris();
}


int kvma_read_word_rtc(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_RTC))
		return -1;

	switch (index) {
		case 0: // SEC_LOW
//			fprintf(stderr, "\e[93mRead SEC_LOW\e[0m\n");
			kvma_rtc_update_timeval();
			*data = (uint32_t)((kvma_rtc.tv_shadow.tv_sec >>  0) & 0xffffffff);
			kvma_rtc.last_tv_read = 0;
			break;
		case 1: // SEC_HIGH
//			fprintf(stderr, "\e[93mRead SEC_HIGH\e[0m\n");
			if (kvma_rtc.last_tv_read != 0)
				kvma_rtc_update_timeval();
			*data = (uint32_t)((kvma_rtc.tv_shadow.tv_sec >> 32) & 0xffffffff);
			kvma_rtc.last_tv_read = 1;
			break;
		case 2: // USEC
//			fprintf(stderr, "\e[93mRead USEC\e[0m\n");
			if (kvma_rtc.last_tv_read != 1)
				kvma_rtc_update_timeval();
			*data = (uint32_t)((kvma_rtc.tv_shadow.tv_usec) & 0xffffffff);
			kvma_rtc.last_tv_read = 2;
			break;
		case 3: // RESERVED
			*data = 0;
			break;
		case 4: // NSEC_LOW
//			fprintf(stderr, "\e[93mRead NSEC_LOW\e[0m\n");
			kvma_rtc_update_nsec();
			kvma_rtc.last_nsec_read = 4;
			*data = (uint32_t)(kvma_rtc.nsec_shadow & 0xffffffff);
			break;
		case 5: // NSEC_HIGH
//			fprintf(stderr, "\e[93mRead NSEC_HIGH\e[0m\n");
			if (kvma_rtc.last_nsec_read != 4)
				kvma_rtc_update_nsec();
			kvma_rtc.last_nsec_read = 5;
			*data = (uint32_t)((kvma_rtc.nsec_shadow >> 32) & 0xffffffff);
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_rtc(uint32_t index, uint32_t data)
{
	(void)data;

	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_RTC))
		return -1;

	if (index > 5)
		return -1;

	return 0;
}


