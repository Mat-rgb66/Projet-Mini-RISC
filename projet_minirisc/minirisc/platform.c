#include <stdlib.h>
#include <stdio.h>
#include "platform.h"

#define MEMORY_SIZE (32u << 20) // 32MB
#define CHAROUT_SIZE (3*32u) //3*32bits

#define Memory 0x80000000u
#define CharOut 0x10000000u
#define CHAROUT_CHAR (CharOut + 0x00)
#define CHAROUT_SIGNED (CharOut + 0x04)
#define CHAROUT_HEX (CharOut + 0x08)

platform_t* platform_new()
{
    /*
    create a new platform and return NULL if there was a problem during data allocation   
    */
	platform_t *plt = malloc(sizeof(platform_t));
	if (plt == NULL) {
		fprintf(stderr, "Unable to allocate memory\n");
		return NULL;
	}
	plt->memory = calloc(MEMORY_SIZE, 1);  // Allocate 32MB of memory
	if (plt->memory == NULL) {
		fprintf(stderr, "Unable to allocate memory\n");
		free(plt);
		return NULL;
	}
	return plt;
}


void platform_free(platform_t *platform)
{
    if (platform == NULL) {
        return;
    }
	free(platform->memory);
	free(platform);
}


int platform_load_program(platform_t *plt, const char *file_name)
{
	/* 
    reads file_name and writes its content in platform memory
    if exceed the memory size it restart
	*/
	FILE *f = fopen(file_name, "rb");
    if (f == NULL) {
		fprintf(stderr, "Unable to load %s\n", file_name);
        return -1;
    }

    uint32_t addr = Memory;
    uint32_t data;

    while (1) {
        if (fread(&data, sizeof(data), 1, f) != 1) {
            if (feof(f)) {
                break;
            }
            fclose(f);
            return -1;
        }
        int status = platform_write(plt, PLATFORM_ACCESS_WORD, addr, data);
        if (status != PLATFORM_OK) {
            fclose(f);
            return -1;
        }

        addr += 4;
        // reset the address if the memory size has been exceeded
        if (addr >= Memory + MEMORY_SIZE) {
            fprintf(stderr, "Restarting the address...");
            addr = Memory;
        }
    }
    fclose(f);
	return PLATFORM_OK;
}

// static void big_endian(uint32_t value, uint8_t result[4]) {
//     result[0] = (uint8_t)(value >> 24);
//     result[1] = (uint8_t)(value >> 16);
//     result[2] = (uint8_t)(value >>  8);
//     result[3] = (uint8_t)value;
// }

// static void little_endian(uint32_t value, uint8_t result[4]) {
//     result[0] = (uint8_t)value;
//     result[1] = (uint8_t)(value >>  8);
//     result[2] = (uint8_t)(value >> 16);
//     result[3] = (uint8_t)(value >> 24);
// }


// static uint32_t truncate(platform_access_type_t access_type, uint32_t word) {
//     switch (access_type) {
//         case PLATFORM_ACCESS_BYTE:
//             return word & 0x000000FF;

//         case PLATFORM_ACCESS_HALF:
//             return word & 0x0000FFFF;

//         default:
//             return word;
//     }
// }

static size_t access_size_byte(platform_access_type_t access_type) {
    /*
    gives the bytes size of a memory access
    */
    switch (access_type) {
        case PLATFORM_ACCESS_BYTE:
            return 1;

        case PLATFORM_ACCESS_HALF:
            return 2;

        case PLATFORM_ACCESS_WORD:
            return 4;

        default:
            return 0; // Invalid access type
    }
}

static int check_memory_read(platform_t *plt, platform_access_type_t access_type, uint32_t addr, uint32_t *data) {
    /* 
    check if the platform and memory are empty, if the data is empty, 
    if an attempt is being made to read from an invalid address, 
    and if the memory address is aligned with the requested access size.    
    */
    if (plt == NULL || plt->memory == NULL) {
        fprintf(stderr, "Memory is empty\n");
        return PLATFORM_ACCESS_FAULT;
    }
    if (data == NULL){
        fprintf(stderr, "Data is an empty pointer\n");
        return PLATFORM_ACCESS_FAULT;
    }

    size_t size = access_size_byte(access_type);
    if (size == 0 || size > MEMORY_SIZE || addr > MEMORY_SIZE - size) {
        fprintf(stderr, "Invalid address\n");
        return PLATFORM_ACCESS_FAULT;
    }
    if (addr & access_type) {
        return PLATFORM_MISALIGNED_ACCESS;
    }
    return PLATFORM_OK;
}

int memory_read(platform_t *plt, platform_access_type_t access_type, uint32_t addr, uint32_t *data)
{
    /*
    reads some data from memory at a specific address
    retrieves the corresponding 32-bit word, and extracts the desired data
    using bit shifting and a mask
    */
    int check = check_memory_read(plt, access_type, addr, data);
    if (check != PLATFORM_OK) {
        return check;
    }

	uint32_t word = plt->memory[addr>>2]; // convert byte address to an array index (since stored every 4 bytes)
    uint32_t shift = (addr % 4) * 8; // calculate the bit offset within the word (multiply by 8 cause 8bits)

    switch (access_type) {
        case PLATFORM_ACCESS_BYTE:
            *data = (word >> shift) & 0xFF;
            break; 

        case PLATFORM_ACCESS_HALF:
            *data = (word >> shift) & 0xFFFF ;
            break; 

        case PLATFORM_ACCESS_WORD:
            *data = word;
            break; 

        default:
            fprintf(stderr, "Invalid access type\n");
            return -1;
    }
    return PLATFORM_OK;
}

int platform_read(platform_t *plt, platform_access_type_t access_type, uint32_t addr, uint32_t *data) {
    /*
    reads data at a certain address and performs a case check depending on where the address is located, 
    whether in memory, or nowhere, and returns null if so  
    */

    //useless to check cause are in memory

    if (addr >= Memory && addr < Memory +MEMORY_SIZE) {
        addr -= Memory;
        int read = memory_read(plt, access_type, addr, data);
        return read;
    }

    // redundant check if placed earlier
    if (data == NULL){
        fprintf(stderr, "Data is an empty pointer\n");
        return PLATFORM_ACCESS_FAULT;
    }

    if (addr == CHAROUT_CHAR ||addr == CHAROUT_SIGNED || addr == CHAROUT_HEX) {
        // reading CharOut return 0
        *data = 0;
        return PLATFORM_OK;
    }

    // default case
    fprintf(stderr, "Invalid address\n");
    return PLATFORM_ACCESS_FAULT;
}


static int check_memory_write(platform_t *plt, platform_access_type_t access_type, uint32_t addr) {
    /*
    check for zero memory allocation, invalid address, 
    or misalignment between memory address and access size.
    */
    if (plt == NULL || plt->memory == NULL) {
        fprintf(stderr, "Memory is empty\n");
        return PLATFORM_ACCESS_FAULT;
    }
    size_t size = access_size_byte(access_type);
    if (size == 0 || size > MEMORY_SIZE || addr > MEMORY_SIZE - size) {
        fprintf(stderr, "Invalid address\n");
        return PLATFORM_ACCESS_FAULT;
    }
    if (addr & access_type) {
        return PLATFORM_MISALIGNED_ACCESS;
    }

    return PLATFORM_OK;
}


int memory_write(platform_t *plt, platform_access_type_t access_type, uint32_t addr, uint32_t data)
{
    /*
    write to data memory at the desired address
    retrieve the corresponding 32-bit word and update only the bits to be modified, 
    using bit shifting and a mask.
    */
    int check = check_memory_write(plt,access_type, addr);
    if (check != PLATFORM_OK) {
        return check;
    }
    
    // code
    uint32_t index = addr>> 2;
    uint32_t shift = (addr % 4) * 8;
    uint32_t mask;
    switch (access_type) {
        // mask to retain only what we change and | to only change it bitwise
        case PLATFORM_ACCESS_BYTE:
            mask = 0xFFu << shift;
            plt->memory[index] = ((plt->memory[index] & ~mask) | ((data & 0xFFu) << shift));
            break; 

        case PLATFORM_ACCESS_HALF:
            mask = 0xFFFFu << shift;
            plt->memory[index] = ((plt->memory[index] & ~mask) | ((data & 0xFFFFu) << shift));
            break; 

        case PLATFORM_ACCESS_WORD:
            plt->memory[index] = data;
            break; 

        default:
            fprintf(stderr, "Invalid access type\n");
            return PLATFORM_ACCESS_FAULT;
    }
    return PLATFORM_OK;
}



int platform_write(platform_t *plt, platform_access_type_t access_type, uint32_t addr, uint32_t data) {
    /*
    write data at a certain address and performs a case check depending on where the address is located, 
    whether in memory, in char out (prints), or nowhere and returns null if so  
    */

    //useless to check cause are in memory
    if (addr >= Memory && addr < Memory +MEMORY_SIZE) {
        addr -= Memory;
        int write = memory_write(plt, access_type, addr, data);
        return write;
    }

    if (addr == CHAROUT_CHAR ||addr == CHAROUT_SIGNED || addr == CHAROUT_HEX) {
        switch(addr) {
            case CHAROUT_CHAR:
                // 8 first bits ascii
                fprintf(stdout, "%c", (uint8_t)(data & 0xFF));
                break;
            case CHAROUT_SIGNED:
                // signed base 10 
                fprintf(stdout, "%d", (int32_t)data);
                break;
            case CHAROUT_HEX:
                // unsigned hexa
                fprintf(stdout, "%X", data);
                break;

            default:
                return PLATFORM_ACCESS_FAULT;
        }
        return PLATFORM_OK;
    }

    // default case
    fprintf(stderr, "Invalid address\n");
    return PLATFORM_ACCESS_FAULT;
}
