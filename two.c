#include <stdio.h>

int main(void)
{
    int x;
    if (x == 10)
        printf("x is 10\n");
    else
        printf("x is not 10\n");
    return (0);
}



// bug : comparing grabage value with 10 , x is uninitialised
// fix : int x = 10;