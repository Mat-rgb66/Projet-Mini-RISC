
Mini-Risc platform
==================

<https://gitlab.ensta-bretagne.fr/mini-risc/mini-risc-platform>

The Mini-RISC platform emulates a [System-on-Chip](https://en.wikipedia.org/wiki/System_on_a_chip)
(SoC) architecture on a computer -- that is, a collection of memory components and
peripherals such as a video controller, audio controller, keyboard, mouse,
network interface, etc.

![The Mini-RISC Platform](minirisc_platform.png)

All these peripherals are connected to a 32-bit system bus, which supports 8-bit,
16-bit, and 32-bit read and write accesses. This bus provides a 4 GiB memory
space, within which the memory regions for each peripheral are mapped to specific
addresses. This memory map cannot be altered by the user. The memory regions of
the peripherals contain control and status registers used to configure them and
interract with them, and are representative of what one would encounter in a
real-world platform.

Some of the peripherals are capable of triggering an interrupt line,
which is the mechanism a peripheral uses to notify the processor
of an hardware event, asynchronously with the code run by the processor.

While this emulator provides an SoC-style platform with peripherals connected
to a system bus plus a collection of interrupt lines, it does not emulate a
processor; in this sense, it is incomplete.

The objective is to provide users working on instruction set simulators with an
interactive and functional platform, **allowing them to focus specifically on
the processor itself**.
This platform is used in a [computer architecture course](https://webperso.ensta.fr/bollengier/computer-architecture/).
It also has applications in research -- for instance, when designing extensions
to the RISC-V instruction set.
The platform can also be connected to a cycle-accurate behavioral simulator (such as
[GHDL](https://ghdl.github.io/ghdl/about.html#what-is-ghdl),
[NVC](https://github.com/nickg/nvc) or [Icarus Verilog](https://steveicarus.github.io/iverilog/))
through [VHPI](https://www.aldec.com/en/support/resources/documentation/articles/1457) or
[VPI](https://en.wikipedia.org/wiki/Verilog_Procedural_Interface), enabling
semi-real-time interaction with the simulation of a processor being designed at the
behavioral/RTL level.


How to compile the Mini-RISC platform emulator
----------------------------------------------

The Mini-RISC platform emulator compiles into a shared library that
an Instruction Set Simulator program can link to.

It relies itself on the [Simple DirectMedia Layer](https://www.libsdl.org/) cross-platform library,
so you have to first install the development files of the SDL2 library:
```bash
sudo apt install libsdl2-dev
```

Then build it:
```bash
# Clone the git repository
git clone https://gitlab.ensta-bretagne.fr/mini-risc/mini-risc-platform.git
cd mini-risc-platform
# Built the library
make
```

In the `build/` directory, two files of interest are created:
* `libminirisc_platform.so` : this the shared library your program has to link against,
* `minirisc_platform.h` : this is the header file declaring the public API your program should use to interact with the library.

### Build the public API documentation

This documents only the functions an instruction set simulator program (running on the host)
should call to use the platform. 
This is the documentation you are interested in when pluggin the platform emulator to your
instructino set simulator.
It does not document the architecture emulated by the platform and seen by
the guest program (running on the instruction set simulator).

To build the HTML documentation using [Doxygen](https://www.doxygen.nl/index.html):
```
# If the doxygen command is not yet installed on your machine:
sudo apt install doxygen
# Build the documentation
make doc
# Open it with firefox / whatever web browser
firefox doc/html/index.html
```

### Build the platform's datasheet

This "datasheet" documents the emulated architecture, that is, the memory map of the platform,
the register layout of each peripheral and the function of each bit from those registers.
This is the documentation you are interested in when writting the guest code that
is to run on your simulated processor.

The PDF datasheed should already be compiled. It is located here:
```
doc/reference_manual/minirisc_platform_reference_manual.pdf
```

This documentation can be rebuilt using LaTeX and latexmk:
```bash
# If not installed on your system
sudo apt install texlive-base latexmk
# Go to the documentation directory
cd doc/reference_manual
# Build the doc
latexmk
# Open it with whatever PDF reader you want
evince minirisc_platform_reference_manual.pdf
```


How to include the Mini-RISC platform emulator in your C/C++ project
--------------------------------------------------------------------

To compile your processor emulator against the Mini-RISC platform,
built this project and retreive the two files `libminirisc_platform.so`
and `minirisc_platform.h`.

In your source code, in files in which you want to use this API, include `minirisc_platform.h`.
```c
#include "minirisc_platform.h"
```

When **compiling**, you have to tell your compiler where this header resides.
To do so, use the `-I` flag in your compilation command, which should look something like:
```bash
gcc -W -Wall -c main.c -o main.o -I path/to/the/directory/where/minirisc_platform.h/is/located
```

When **linking**, you have to tell your linker where the shared object library resides.
To do so, use the `-L` flag.
You must also instruct the linker to link against `libminirisc_platform.so`, which is 
done using the flag `-lminirisc_platform` in your linking command, which should look something like:
```bash
gcc -W -Wall main.o titi.o tutu.o -L path/to/the/directory/where/libminirisc_platform.so/is/located -lminirisc_platform
```
This lets the linker find the library and produce the final executable program.
However, even though compilation and linking succeed, running the program may fail if
`libminirisc_platform.so` does not reside in a standard system location.
To remedy this, we can ask the linker to hard code the path to the needed libraray
into the produced executable file (your program) that links to it.
This is done with the flag `-Wl,-rpath,/the/hard/path`. The final linking command looks like this:
```bash
gcc -W -Wall main.o titi.o tutu.o \
    -L         /path/to/the/directory/where/libminirisc_platform.so/is/located \
    -Wl,-rpath,/path/to/the/directory/where/libminirisc_platform.so/is/located \
    -lminirisc_platform
```

How to use the Mini-RISC platform with your processor simulator
---------------------------------------------------------------

The platform needs to be initialized before any function from its API can be called.
Also, before your program exits, it should free the resources allocated for the platform:
```c
#include <stdlib.h>
#include "minirisc_platform.h"
...
int main()
{
	// first of all, initialize the library
	minirisc_platform_initialize();

	...

	// before returning from main(), free resources allocated for the platform
	minirisc_platform_cleanup();
	return EXIT_SUCCESS:
}
```

To make your emulator more realistic, you can initialize the whole content of the emulated memory with random data.
In fact, the content of a real RAM memory is random when powered on.
This can also help you find bugs in the embedded/guest code.

Then, you can initialize the begining of the main system memory with the program compiled
for your simulated processor (this is normally the role of a bootloader).
The *program counter* of your processor should be initialized to point to the first address
of the system memory where the code is loaded, which is 0x80000000.
```c
	minirisc_platform_randomize_memory_content();
	minirisc_platform_load_file_to_memory("path/to/embedded_program.bin");
```

Finally, you can run your processor.
For compatibility reasons with MacOS, in which the graphical interface must be run from the main thread of a process,
the Mini-RISC platform must be run from the main thread.
For that reason, you must provide `minirisc_platform_run()` with a pointer to a function that runs your processor,
the library will run it in a dedicated thread.

You must also provide the library with a function that allows it to ask your processor to stop.
For example, when the user closes the video window (by cliking the close button) or when pressing Ctrl-C in the
terminal, the library needs a way to notify your processor that the user requests the simulation to end,
so that the function you give to `minirisc_platform_run()` can return cleanly.
This is done using `minirisc_platform_register_halt_function()`.

Here is an example on how to run your processor:
```c
#include "minirisc_platform.h"
#include "my_minirisc.h"

static int my_minirisc_run_function(void *arg)
{
	minirisc_t *mr = (minirisc_t*)arg;
	return my_minirisc_run(mr);
}

static void my_halt_notification_function(void *arg)
{
	minirisc_t *mr = (minirisc_t*)arg;
	mr->halt = 1;
}

int main()
{
	my_minirisc_t *mr = my_minirisc_new(0x80000000);
	...
	minirisc_platform_register_halt_function(my_halt_notification_function, mr);
	minirisc_platform_run(my_minirisc_run_function, mr)
	...
}
```

In the processor / instruction set simulator, use the function
minirisc_platform_read() to implement instruction fetches and load instructions,
and minirisc_platform_write() to implement store instructions.

Putting it all together, the main() of your program could look something like this:

```c
#include "minirisc_platform.h"
#include "my_minirisc.h"

static int my_minirisc_run_function(void *arg)
{
	minirisc_t *mr = (minirisc_t*)arg;
	return my_minirisc_run(mr);
}

static void my_halt_notification_function(void *arg)
{
	minirisc_t *mr = (minirisc_t*)arg;
	mr->halt = 1;
}

int main()
{
	minirisc_platform_initialize();
	my_minirisc_t *mr = my_minirisc_new(0x80000000);
	minirisc_platform_randomize_memory_content();
	minirisc_platform_load_file_to_memory("path/to/embedded_program.bin");
	minirisc_platform_register_halt_function(my_halt_notification_function, mr);
	minirisc_platform_run(my_minirisc_run_function, mr);
    my_minirisc_free(mr);
	minirisc_platform_cleanup();
	return EXIT_SUCCESS:
}
```

