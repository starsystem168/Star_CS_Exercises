// Team with Vira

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

void swap_int(int *a, int *b)
{
    write(1, "The first two numbers: ", 23);
    printnum(*a);
    write(1, ", ", 2);
    printnum(*b);
    write(1, ". The numbers swapped: ", 23);
    int temp = *a;
    *a = *b;
    *b = temp;
    printnum(*a);
    write(1, ", ", 2);
    printnum(*b);
}

int main(void)
{
    int number1 = 12;
    int number2 = 15;
    swap_int(&number1, &number2);
    write(1, "\n", 1);
    number1 = 28;
    number2 = 54;
    swap_int(&number1, &number2);
    write(1, "\n", 1);
}