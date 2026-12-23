#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include <errno.h>

void put_char(char c)
{
	*(volatile uint8_t *)0x10000000 = (uint8_t)c;
}

void put_string(const char *str)
{
	char c;
	while ((c = *str++) != '\0')
		put_char(c);
}

ssize_t _write(int fd, const void *ptr, size_t len)
{
	size_t i = 0;
	if (fd == 1 || fd == 2) {
		for (i = 0; i < len; i++)
			*(char*)0x10000000 = ((char*)ptr)[i];
		return i;
	}
	errno = EBADF;
	return -1;
}

int main(void)
{
	put_string("Hello, World!, from put_string()\n");
	printf("Hello, World!, we are in %s.\n", __PRETTY_FUNCTION__);
	printf("PI: %g\n", M_PI);
	return 0;
}