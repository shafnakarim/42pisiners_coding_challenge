#include <stdio.h>
int main(void)
{
    char str[5] = "Piscine";
    printf("%s\n", str);
    return (0);
}


// bug : buffer overflow 
// fix : char str[]