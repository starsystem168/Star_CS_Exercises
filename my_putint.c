#include <unistd.h>
#include "header.h"

void my_putint(int n)
{
    write(1, &n, 1);
}
