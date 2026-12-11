// Team with Piotr

#include <unistd.h>
#include "header.h"

void my_strlen(char *str)
{
    int i;
    i = 0;

    while(str[i] != 0)
    {
        write(1, &str[i], 1);
        i++;
    }
    write(1, " | length: ", 11);
    printnum(i);
}

int main(void)
{
    my_strlen("hello");
    write(1, "\n", 1);
    my_strlen("another example");
    write(1, "\n", 1);
}