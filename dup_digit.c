#include <unistd.h>
#include "header.h"

int main(int argc, int **argv)
{
    int j;
    j = 1;
    int i;
    i = 0;

    if(argc == 2)
    {
        int k = *argv[j];
        my_putint(k);
        write(1, " duplicated is: ", 16);
        my_putint(k + k); // Obviously need to convert this to numbers properly, currently broken
        my_putchar('\n');
    }

    else
    {
        write(1, "Please enter exactly 1 number.", 30);
    }
}
