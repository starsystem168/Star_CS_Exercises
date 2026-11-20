// Team with Victory

#include <unistd.h>

void hexconvert(int n)
{
    char c;

    if (n <= 9)
    {
        c = n + '0';
    }

    if (n >= 10)
    {
        c = (n - 10) + 'a';
    }

    write(1, &c, 1);
}

void int_to_hex(int n)
{
    if(n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }

    if (n >= 16)
    {
        int_to_hex(n / 16);
    }

    hexconvert(n % 16);
}

int main(void)
{
    int_to_hex(0);
    write(1, "\n", 1);
    int_to_hex(4);
    write(1, "\n", 1);
    int_to_hex(11);
    write(1, "\n", 1);
    int_to_hex(16);
    write(1, "\n", 1);
    int_to_hex(44);
    write(1, "\n", 1);
    int_to_hex(123123);
    write(1, "\n", 1);
    int_to_hex(-30);
    write(1, "\n", 1);
}