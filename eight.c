#include <stdio.h>
int main(void)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            if ((i + j) % 2 == 0) printf("#");
            else printf(" ");
        printf("\n");
    }
    return 0;
}

// output:
// # #
//  #
// # #