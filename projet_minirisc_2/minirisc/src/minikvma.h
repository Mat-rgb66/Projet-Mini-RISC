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

#ifndef LIB_MINIKVMA_H
#define LIB_MINIKVMA_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>


#define KVMA_MEMORY_SPACE_BYTE_LENGTH 0x04000000 /**< Size in bytes of the KVMA memory space (64 MiB) */

#define KVMA_INTERNAL_MEMORY_BYTE_SIZE 0x02000000 /**< Size in bytes of the internal RAM (32 MiB) */
#define KVMA_INTERNAL_MEMORY_MASK      0xfe000000
#define KVMA_MEMORY_OFFSET    0x00000000           /**< Offset in bytes of the internal RAM in the KVMA memroy map */
#define KVMA_TIMER_OFFSET     0x02010000           /**< Offset in bytes of the timer peripheral in the KVMA memroy map */
#define KVMA_VIDEO_OFFSET     0x02020000           /**< Offset in bytes of the video peripheral in the KVMA memroy map */
#define KVMA_KEYBOARD_OFFSET  0x02030000           /**< Offset in bytes of the keyboard peripheral in the KVMA memroy map */
#define KVMA_MOUSE_OFFSET     0x02040000           /**< Offset in bytes of the mouse peripheral in the KVMA memroy map */
#define KVMA_AUDIO_OFFSET     0x02050000           /**< Offset in bytes of the audio peripheral in the KVMA memroy map */
#define KVMA_RTC_OFFSET       0x02060000           /**< Offset in bytes of the RTC (real-time clock) peripheral in the KVMA memroy map */
#define KVMA_BLKDEV_OFFSET    0x02070000           /**< Offset in bytes of the block device peripheral in the KVMA memroy map */
#define KVMA_UART_OFFSET      0x02080000           /**< Offset in bytes of the UART peripheral in the KVMA memroy map */
#define KVMA_ETHERNET_OFFSET  0x02090000           /**< Offset in bytes of the ETHERNET peripheral in the KVMA memroy map */
#define KVMA_POWERDOWN_OFFSET 0x020a0000           /**< Offset in bytes of the powerdown peripheral in the KVMA memroy map */


/**
 * \name KVMA_PERIPHERAL_*
 *
 * These are the flags which may be passed to kvma_init().
 * You should specify the peripherals which you will be using in your application.
 */
/* @{ */
#define KVMA_PERIPHERAL_TIMER      1 /**< A simple timer with milisecond precision */
#define KVMA_PERIPHERAL_VIDEO      2 /**< A small window in which each pixel can be written separetely */
#define KVMA_PERIPHERAL_KEYBOARD   4 /**< Catch pressed and released keys in the video window. Requires KVMA_PERIPHERAL_VIDEO */
#define KVMA_PERIPHERAL_MOUSE      8 /**< Catch mouse motion and buttons in the video window. Requires KVMA_PERIPHERAL_VIDEO */
#define KVMA_PERIPHERAL_AUDIO     16 /**< A simple audio playback */
#define KVMA_PERIPHERAL_RTC       32 /**< A simple Real-Time Clock */
#define KVMA_PERIPHERAL_BLKDEV    64 /**< A block device */
#define KVMA_PERIPHERAL_UART     128 /**< A serial link */
#define KVMA_PERIPHERAL_ETHERNET 256 /**< A serial link */
#define KVMA_PERIPHERAL_EVERYTHING ( \
		KVMA_PERIPHERAL_TIMER | KVMA_PERIPHERAL_VIDEO | \
		KVMA_PERIPHERAL_KEYBOARD | KVMA_PERIPHERAL_MOUSE | \
		KVMA_PERIPHERAL_AUDIO | KVMA_PERIPHERAL_RTC | \
		KVMA_PERIPHERAL_BLKDEV | KVMA_PERIPHERAL_UART | \
		KVMA_PERIPHERAL_ETHERNET \
		)
/* @} */


typedef int(*run_func_t)(void*);

/**
 * Initialize the Mini-KVMA library and run the user provided function with arg `func_arg`.
 *
 * This function must be called only once, at the begining of your application,
 * before any other `kvma_*` function is called.
 *
 * `peripherals` specifies which peripherals must be created and will be seen
 * in the emulated memory map.
 * `peripherals` may be any of the following OR'd together:
 *
 * - `KVMA_PERIPHERAL_TIMER`: A simple timer with milisecond precision.
 * - `KVMA_PERIPHERAL_AUDIO`: A simple audio playback.
 * - `KVMA_PERIPHERAL_VIDEO`: A small window in which each pixel can be written separetely.
 * - `KVMA_PERIPHERAL_KEYBOARD`: Catch key pressed and released in the video window. Requires KVMA_PERIPHERAL_VIDEO.
 * - `KVMA_PERIPHERAL_MOUSE`: Catch mouse motion and buttons in the video window. Requires KVMA_PERIPHERAL_VIDEO.
 * - `KVMA_PERIPHERAL_RTC`: A simple Real-Time clock with micro-second precision.
 * - `KVMA_PERIPHERAL_BLKDEV`: A simple block device.
 * - `KVMA_PERIPHERAL_EVERYTHING`: All the peripherals above.
 *
 * \param peripherals which must be created
 * \return the value returned by `func`, or -1 on initialization error
 *
 * \sa kvma_quit
 */
int kvma_run(int peripherals, run_func_t func, void *func_arg);


#define ACCESS_TYPE_BYTE 0
#define ACCESS_TYPE_HALF 1
#define ACCESS_TYPE_WORD 3

/**
 * Read piece of data at offset `addr` from the peripheral subsystem.
 * @param addr offset, in bytes
 * @para access_type 1 for byte, 2 for half and 4 for word access
 * @param data the value read will be written at the address pointed to by `data`
 * @return 0 on success, -1 on error (eg misaligned or unsupported access, or unpopulated address)
 */
int kvma_read(uint32_t addr, int access_type, uint32_t *data);


/**
 * Write a piece of data at offset `addr` to the peripheral subsystem.
 * @param addr offset in bytes
 * @param access_type 1 for byte, 2 for half and 4 for word access
 * @param data the data to be written
 * @return 0 on success, -1 on error (eg misaligned or unsupported access, or unpopulated address)
 */
int kvma_write(uint32_t addr, int access_type, uint32_t data);


typedef int(*platform_read_func_t)(void*, int, uint32_t, uint32_t*);
typedef int(*platform_write_func_t)(void*, int, uint32_t, uint32_t);

/**
 * Specify the affset of the KVMA subsystem in the address space,
 * the platform as an opaque pointer, and function pointers to
 * write to and read from the platform.
 * Used internally by devices which have DMA address registers.
 * @param offset Offset in bytes of the KVMA memory space in the global memory space. This offset must be 32-bit aligned.
 * @param platform Opaque pointer pointing to the platform
 * @param read_func Platform's read function pointer
 * @param read_func Platform's write function pointer
 */
void kvma_set_subsystem_master_interface(uint32_t offset,
		void *platform,
		platform_read_func_t  read_func,
		platform_write_func_t write_func);


/**
 * Set the path of the file that is to be used as the disk image for the block device.
 * @param fname The path of the file.
 * @return 0 on success, -1 on failure (`kvma_init` was not called with KVMA_PERIPHERAL_BLKDEV or the file could not be opened in R/W mode)
 */
int kvma_set_block_device_image_file(const char *fname);


#define KVMA_AUDIO_INT_NUM       16
#define KVMA_MOUSE_INT_NUM       17
#define KVMA_KEYBOARD_INT_NUM    18
#define KVMA_VIDEO_INT_NUM       19
#define KVMA_TIMER_INT_NUM       20
#define KVMA_BLKDEV_INT_NUM      21
#define KVMA_UART_RX_INT_NUM     22
#define KVMA_UART_TX_INT_NUM     23
#define KVMA_ETHERNET_RX_INT_NUM 24
#define KVMA_ETHERNET_TX_INT_NUM 25
#define KVMA_SVC_INT_NUM         31

#define KVMA_AUDIO_INT_MASK       (1 << KVMA_AUDIO_INT_NUM)
#define KVMA_MOUSE_INT_MASK       (1 << KVMA_MOUSE_INT_NUM)
#define KVMA_KEYBOARD_INT_MASK    (1 << KVMA_KEYBOARD_INT_NUM)
#define KVMA_VIDEO_INT_MASK       (1 << KVMA_VIDEO_INT_NUM)
#define KVMA_TIMER_INT_MASK       (1 << KVMA_TIMER_INT_NUM)
#define KVMA_BLKDEV_INT_MASK      (1 << KVMA_BLKDEV_INT_NUM)
#define KVMA_UART_RX_INT_MASK     (1 << KVMA_UART_RX_INT_NUM)
#define KVMA_UART_TX_INT_MASK     (1 << KVMA_UART_TX_INT_NUM)
#define KVMA_ETHERNET_RX_INT_MASK (1 << KVMA_ETHERNET_RX_INT_NUM)
#define KVMA_ETHERNET_TX_INT_MASK (1 << KVMA_ETHERNET_TX_INT_NUM)
#define KVMA_SVC_INT_MASK         (1 << KVMA_SVC_INT_NUM)

/**
 * Reads the pending interrupt bits, wrtie the result at the address
 * pointede to by `pending_bits`.
 * @param pending_bits pending bits are written here
 * @return 0 if no interrupts are pending, 1 if at least one interrupt is pendding
 */
int kvma_get_pending_interrupts(uint32_t *pending_bits);

/**
 * Actually, only SVC bit (bit 31) can be set or cleared.
 */
void kvma_set_pending_interrupts(uint32_t pending_bits);


/**
 * Wait for an interrupt not masked by `mask` to become pending.
 */
void kvma_wait_pending_interrupt(uint32_t mask, uint32_t *pending_bits);
void kvma_wait_pending_interrupt_alternate_exit_func(uint32_t mask, int(*exit_func)(void*), void *exit_func_arg);


typedef void(*emulator_request_halt_func_t)(void*);

/* Register a function and its argument which is to be called by the KVMA subsystem to stop the emulation.
 * This may happen when a Ctrl-C is captured by the UART peripheral or the video window is closed.
 * This function may be called before `kvma_init()`.
 */
void kvma_register_halt_functions(emulator_request_halt_func_t halt_func, void *arg);


/**
 * Set the name of the TAP device for network access.
 */
void kvma_set_ETHERNET_TAP_name(const char *path);


uint32_t* kvma_get_internal_memory_pointer();


#ifdef __cplusplus
}
#endif

#endif /* LIB_MINIKVMA_H */
