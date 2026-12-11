// Team with Piotr, used his code here

#include <unistd.h>

void printnum(int number)
{
    char digits[12];
    int position = 0;
    unsigned int value;

    if (number < 0)
    {
        write(1, "-", 1);
        value = 0u - (unsigned int)number;
    }
    else
    {
        value = (unsigned int)number;
    }

    do
    {
        digits[position] = (value % 10) + '0';
        value = value / 10;
        position++;
    }
    while (value > 0);

    while (position > 0)
    {
        position--;
        write(1, &digits[position], 1);
    }
}