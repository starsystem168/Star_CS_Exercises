// Team with Piotr

#include <stdio.h>
#include <unistd.h>
#include "header.h"

// Function to reverse the array
void reverse_ints(int *sequence, int size)
{
    int position;
    int temp;

    for (position = 0; position < size / 2; position++)
    {
        temp = sequence[position];
        sequence[position] = sequence[size - 1 - position];
        sequence[size - 1 - position] = temp;
    }

    printtext("Reversed array: ");

    for (position = 0; position < size; position++)
    {
        printnum(sequence[position]);
        printtext(" ");
    }

    printtext("\n");
}

int main()
{
    int numbers[] = {10, 25, 3, 42, 17};
    int array_size = sizeof(numbers) / sizeof(numbers[0]);
    reverse_ints(numbers, array_size);
}