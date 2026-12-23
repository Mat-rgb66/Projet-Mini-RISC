#include <stdlib.h>
#include <stdio.h>
//#include "platform.h"
#include "minirisc_platform.h"
#include "minirisc.h"

static int run(void *arg)
{
	return minirisc_run((minirisc_t *)arg);
}

static void halt(void *arg)
{
	((minirisc_t *)arg)->halt = 1;
}

int main(int argc, char *argv[])
{
	if (argc != 2) {
		fprintf(stderr, "Usage: %s <input_binary_file>\n", argv[0]);
		return EXIT_FAILURE;
	}

    minirisc_t *minirisc = NULL;
    int error_occured = 0;

    if (minirisc_platform_initialize()==-1) {
    	error_occured = 1;
    	goto quit;
    }

    minirisc = minirisc_new(0x80000000);
    if (minirisc == NULL) {
		minirisc_platform_cleanup();
		return EXIT_FAILURE;
	}
    int n = minirisc_platform_load_file_to_memory(argv[1]);
    fprintf(stderr, "loaded %d bytes\n", n);
    if (n < 0) { error_occured = 1; goto quit; }
	minirisc_platform_register_halt_function(halt, minirisc);

    if (minirisc_platform_run(run, minirisc) != 0) {
		error_occured = 1;
        goto quit;
	}

quit:
    minirisc_free(minirisc);
    if (minirisc_platform_cleanup()==-1) {
    	error_occured = 1;
    }

    return error_occured ? EXIT_FAILURE : EXIT_SUCCESS;
}


