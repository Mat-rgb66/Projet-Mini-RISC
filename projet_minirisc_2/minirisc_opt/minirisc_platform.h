/* Copyright (C) 2023-2024,2026  Théotime BOLLENGIER <theotime.bollengier@ensta.fr>
 *
 * This file is part of Mini-RISC Platform.
 * <https://gitlab.ensta-bretagne.fr/mini-risc/mini-risc-platform.git>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

/**
 * @file
 * @brief Public API of the Mini-RISC emulation platform.
 */

#ifndef MINIRISC_PLATFORM_H
#define MINIRISC_PLATFORM_H

#include <inttypes.h>

/* Host-side CPU fast path. The view remains valid until platform cleanup. */
uint32_t *minirisc_platform_ram_view(uint32_t *address_mask);


/**
 * @brief Type defining the bit width of an access.
 *
 * This enumeration is used with minirisc_platform_read() and minirisc_platform_write()
 */
typedef enum {
	MR_PLT_ACCESS_BYTE = 0, ///<  8-bit access
	MR_PLT_ACCESS_HALF = 1, ///< 16-bit access
	MR_PLT_ACCESS_WORD = 3  ///< 32-bit access
} minirisc_platform_access_type_t;


/**
 * @brief Response from accessing the platform through a read or write.
 *
 * This enumeration is returned from minirisc_platform_read() and minirisc_platform_write()
 */
typedef enum {
	MR_PLT_OK = 0,                ///< No error
	MR_PLT_ACCESS_FAULT = -1,     ///< Access to an unpopulated region, write to a read-only location, or access type not supported at the location
	MR_PLT_MISALIGNED_ACCESS = -2 ///< The address is not a multiple of the access width
} minirisc_platform_error_t;


/**
 * @brief User-defined function the platform can call to request the processor emulation to stop and return.
 *
 * Used in minirisc_platform_register_halt_function()
 */
typedef void(*minirisc_platform_halt_func_t)(void*);


/**
 * @brief User-defined function that runs the processor emulation code.
 *
 * Used in minirisc_platform_run().
 */
typedef int(*minirisc_platform_run_func_t)(void*);


/** @name Initialization and de-initialization of the platform.
 */
///@{


/**
 * @brief Initialize the platform with a main RAM memory of 32 MiB.
 *
 * This function must be called before any other `minirisc_platform_*()` function.
 *
 * If you want a different size for the main RAM memory,
 * use minirisc_platform_initialize_with_memory_size() instead.
 *
 * @return 0 on success, -1 on failure (platform already initialized, or problem during creation).
 */
int minirisc_platform_initialize();


/**
 * @brief Initialize the platform with a specific main RAM memory size.
 *
 * This function must be called before any other `minirisc_platform_*()` function.
 *
 * If you want the main RAM memory to have the default size of 32 MiB,
 * use minirisc_platform_initialize() instead.
 *
 * @param memory_byte_size Size in bytes of the platform's main RAM memory.
 * @return 0 on success, -1 on failure (platform already initialized, or problem during creation).
 */
int minirisc_platform_initialize_with_memory_size(uint32_t memory_byte_size);


/**
 * @brief Cleanup and close all resources allocated and opened for the platform.
 *
 * No other `minirisc_platform_*()` function should be called after this function,
 * except possibly minirisc_platform_initialize() or minirisc_platform_initialize_with_memory_size().
 *
 * @return 0 on success, -1 on failure (platform was not initialized).
 */
int minirisc_platform_cleanup();


///@}


/** @name Initialization of the memory content
 */
///@{


/**
 * @brief Read a file from the host file system and write its content in the main RAM memory starting at address 0x80000000.
 *
 * @param file_name Path of the file to read in the host file system.
 * @return The number of bytes written to the RAM memory, or -1 if an error occured (e.g. file not found)
 */
int minirisc_platform_load_file_to_memory(const char *file_name);


/**
 * @brief Read a file from the host file system and write its content starting at address \p addr.
 *
 * @param file_name Path of the file to read in the host file system.
 * @param addr Starting address at which the file conten will be written to.
 * @return The number of bytes written to the RAM memory, or -1 if an error occured (e.g. file not found)
 */
int minirisc_platform_load_file_to_memory_at_address(const char *file_name, uint32_t addr);


/**
 * @brief Randomized the content of the RAM memory.
 *
 * When a real RAM memory chip is powered on, its content is random.
 * Randomizing the content of the emulated RAM memory makes it more realistic.
 *
 * It can also help to catch bugs (reading a memory region not previously initialized by the program
 * returns random data instead of zero).
 *
 * Of course, if you use this function, call it after 
 * minirisc_platform_load_file_to_memory() or minirisc_platform_load_file_to_memory_at_address(),
 * otherwise the files loaded into memory will be overwritten by random data.
 */
void minirisc_platform_randomize_memory_content();


///@}


/** @name Configuring the platform
 */
///@{


/**
 * @brief Register a function which is called internally by the platform to tell the processor to stop.
 *
 * This may happen when a Ctrl-C is captured or the video window is closed.
 * In this case, the platform calls \p halt_func(arg) so that \p run_func() from minirisc_platform_run()
 * stops and returns.
 *
 * @param halt_func User-provided function to stop the processor
 * @param arg Argument transfered to \p halt_func, cast as a void pointer.
 */
void minirisc_platform_register_halt_function(minirisc_platform_halt_func_t halt_func, void *arg);


/**
 * @brief Set the name of the file used as disk image for the [mass-storage emulation device](https://webperso.ensta.fr/bollengier/computer-architecture/platform/#contr%C3%B4leur-de-stockage-de-masse).
 *
 * When emulating a mass-storage device, the emmulator needs a file on the host file system as
 * a disk image to store the content of the mass-storage device.
 *
 * @param file_name Path of the file on the host file system
 * @return 0 on success, -1 on failure.
 */
int minirisc_platform_set_block_device_image_file(const char *file_name);


/**
 * @brief Set the name of the TAP device for [network card](https://webperso.ensta.fr/bollengier/computer-architecture/platform/#contr%C3%B4leur-ethernet) emulation.
 *
 * @note Network card emulation only works on Linux. Creating a kernel virtual network device requires root privileges.
 *
 * To create a [TUN/TAP](https://en.wikipedia.org/wiki/TUN/TAP) kernel virtual network device named `minirisc_tap0`
 * that the emulator can use to emulate a network card, run:
 * ```bash
 * sudo ip tuntap add minirisc_tap0 mode tap user $(USER)
 * sudo ip addr add 10.10.10.1/24 brd + dev minirisc_tap0
 * sudo ip link set up dev minirisc_tap0
 * ```
 *
 * To remove the kernel virtual network device:
 * ```bash
 * sudo ip tuntap del minirisc_tap0 mode tap
 * ```
 *
 * @param tap_name The name of the TAP device, for example: `minirisc_tap0`
 */
void minirisc_platform_set_ETHERNET_TAP_name(const char *tap_name);


///@}


/** @name The read/write (load/store) interface
 */
///@{


/**
 * @brief Read a 8-bit, 16-bit or 32-bit word from the platform.
 *
 * With minirisc_platform_write(), this is the only way a processor can interract with the platform.
 *
 * This function should be used by the emulated processor to perform _instruction fetches_ and to implement
 * the _load_ instructions.
 *
 * @param access_type Specify the bit width of the access (8-bit, 16-bit or 32-bit)
 * @param addr        The address of the requested data, in bytes, in the global memory space.
 * @param data        Pointer to the variable into which the read data is written.
 * @return            `MR_PLT_OK`: no error and `data` is valid, `MR_PLT_MISALIGNED_ACCESS`: the address is not a multiple of the data size (in bytes), `MR_PLT_ACCESS_FAULT`: attempt to read an unpopulated region, or the access type is not supported at the specified address.
 */
minirisc_platform_error_t minirisc_platform_read(minirisc_platform_access_type_t access_type, uint32_t addr, uint32_t *data);


/**
 * @brief Write a 8-bit, 16-bit or 32-bit word to the platform.
 *
 * With minirisc_platform_read(), this is the only way a processor can interract with the platform.
 *
 * This function should be used by the emulated processor to implement the _store instructions.
 *
 * @param access_type Specify the bit width of the access (8-bit, 16-bit or 32-bit)
 * @param addr        The address at which data is to be written, in bytes, in the global memory space.
 * @param data        The data to write
 * @return            `MR_PLT_OK`: no error, `MR_PLT_MISALIGNED_ACCESS`: the address is not a multiple of the data size (in bytes), `MR_PLT_ACCESS_FAULT`: attempt to write to an unpopulated region or a read-only location, or the access type is not supported at the specified address.
 */
minirisc_platform_error_t minirisc_platform_write(minirisc_platform_access_type_t access_type, uint32_t addr, uint32_t data);


///@}


/** @name Launching the platform emulation
 */
///@{


/**
 * @brief Start the platform emulation.
 *
 * For compatibility reasons with MacOS, in which the graphical interface must be run from the main thread of a process,
 * the Mini-RISC platform must be run from the main thread.
 *
 * To use the Mini-RISC emulation platform, the user has to wrap the code that runs his emulated processor into
 * a function, provide it as a function pointer to minirisc_platform_run() with its argument cast to a void pointer.
 *
 * @param run_func  Function that will be run.
 * @param func_args Pointer provided to `run_func()`.
 * @return Return the value returned by \p run_func, or -1 in case of error.
 */
int minirisc_platform_run(minirisc_platform_run_func_t run_func, void *func_args);


///@}


/** @name Access interrupt lines from emulated peripherals
 */
///@{


/**
 * @brief Read the pending interrupt lines from the platform, write the result (one bit per line) at the address pointed to by \p pending_bits.
 * @param pending_bits Pointer to the variable in which the result will be written to. If not required, can be set to NULL.
 * @return 0 if no interrupt is pending, 1 if at least one interrupt is pending.
 */
int minirisc_platform_get_pending_interrupts(uint32_t *pending_bits);


/**
 * @brief Force or clear interrupt lines.
 *
 * Actually, only the SVC bit (bit 31) can set or cleared.
 *
 * @param pending_bits Set each bit to one to set the corresponding interrupt pending, or to zero to clear it.
 */
void minirisc_platform_set_pending_interrupts(uint32_t pending_bits);


/**
 * @brief Wait for an interrupt not masked by \p mask to become pending.
 *
 * This function can be used to emulate the RISC-V/Mini-RISC
 * [WFI](https://webperso.ensta.fr/bollengier/computer-architecture/minirisc_isa/#wfi) (Wait For Interrupt) instruction.
 *
 * @param mask Bit mask used to filter out interrupt lines that cannot wake up the processor 
 * @param[out] pending_bits Pointer to the variable in which the result will be written to (a bit is set when its corresponding interrupt line is pending and not masked). If not required, can be set to NULL.
 */
void minirisc_platform_wait_pending_interrupt(uint32_t mask, uint32_t *pending_bits);


///@}


#endif /* MINIRISC_PLATFORM_H */
