#include <unistd.h>

void printtext(char text[])
{
    int position = 0;

    while (text[position] != '\0')
    {
        write(1, &text[position], 1);
        position++;
    }
}