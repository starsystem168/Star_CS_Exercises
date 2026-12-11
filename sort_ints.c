#include <unistd.h>
#include "header.h"

void sort_ints(int *sequence, int size)
{
    int i;
    int j;
    int temp;

    // I just took a lot of this from the example that one of the students gave us last time
    i = 0;
    while (i < size - 1)
    {
        j = 0;
        while (j < size - i - 1)
        {
            if (sequence[j] > sequence[j + 1])
            {
                temp = sequence[j];
                sequence[j] = sequence[j + 1];
                sequence[j + 1] = temp;
            }
            j++;
        }
        i++;
    }

    i = 0;
    while (i < size)
    {
        char c = sequence[i] + '0';
        write(1, &c, 1);
        write(1, " ", 1);
        i++;
    }
}

int main(void)
{
    int sequence[] = {9, 3, 1, 7, 2};
    sort_ints(sequence, 5);
}