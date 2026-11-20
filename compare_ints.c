// Team with Victory

#include <unistd.h>

void printnum(int n)
{
    char c;

    if(n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }

    if (n >= 10)
    {
        printnum(n / 10); // recursive, gets called until you reach and isolate the leftmost digit in a number
    }

    c = (n % 10) + '0'; // gets the rightmost digit using modulo, and then prints it!
    write(1, &c, 1);
}

void compareints(int a, int b)
{
    printnum(a);

    if(a > b)
    {
        write(1, " is bigger than ", 16);
    }

    if(a < b)
    {
        write(1, " is smaller than ", 17);
    }

    if(a == b)
    {
        write(1, " is equal to ", 13);
    }

    printnum(b);
}

int main(void)
{
    compareints(20, -1991);
    write(1, "\n", 1);
    compareints(13, 13);
    write(1, "\n", 1);
    compareints(101, 2);
    write(1, "\n", 1);
}