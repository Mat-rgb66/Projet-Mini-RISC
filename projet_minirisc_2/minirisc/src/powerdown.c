/* Copyright (C) 2024 Théotime Bollengier <theotime.bollengier@ensta-bretagne.fr>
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

#include "minikvma_internal.h"


int kvma_read_word_powerdown(uint32_t index, uint32_t *data)
{
	(void)index;
	*data = 0;
	return 0;
}


int kvma_write_word_powerdown(uint32_t index, uint32_t data)
{
	switch (index) {
		case 0:
			if (data == 0xdeadbeef) {
				kvma_request_halt();
			}
			break;
		default:
			return -1;
	}

	return 0;
}


