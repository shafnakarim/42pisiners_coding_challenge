#include <stdio.h>
#include <string.h>
int main(void)
{
    char str[] = "Piscine";
    for (int i = strlen(str) - 1; i >= 0; i--)
        printf("%c\n", str[i]);
    return 0;
}

// output :
// e
// n
// i
// c
// s
// i
// P