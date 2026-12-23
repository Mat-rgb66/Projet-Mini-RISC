typedef unsigned char u8;

#define UART ((volatile u8 *)0x10000000)

static const char my_string_1[] = "Hello, World!\n";
static const char my_string_2[] = "What's up?\n";

__attribute__((noinline))
void put_string(const char *str)
{
    while (*str != '\0')
    {
        *UART = (u8)*str;
        str++;
    }
}

int main(void)
{
    put_string(my_string_1);
    put_string(my_string_2);

    __asm__ volatile ("ebreak");

    while (1) {}
}