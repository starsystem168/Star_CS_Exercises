// Team with Victory

#include <unistd.h>

void hexconvert(int n)
{   
    char c;

    if (n <= 9)
    {
        c = n + '0';
        write(1, &c, 1);
    }

    if (n >= 10 && n <= 15)
    {
        c = (n - 10) + 'a';
        write (1, &c, 1);
    }

    if (n >= 16)
    {
        write (1, "This number requires more than 1 character in Hexadecimal.", 58);
    }
}

int main(void)
{
    hexconvert(5);
    write(1, "\n", 1);
    hexconvert(9);
    write(1, "\n", 1);
    hexconvert(10);
    write(1, "\n", 1);
    hexconvert(14);
    write(1, "\n", 1);
    hexconvert(15);
    write(1, "\n", 1);
    hexconvert(16);
    write(1, "\n", 1);
}