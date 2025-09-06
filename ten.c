#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* copyString(char *src) {
    char *dest;
    strcpy(dest, src);  // ❌ Bug 1: dest is uninitialized
    return dest;        // ❌ Bug 2: returning pointer to unallocated memory
}

int main() {
    char *str = "Hello";
    char *result = copyString(str);
    printf("%s\n", result);  // ❌ Bug 3: may crash or print garbage
    return 0;
}

// fix :
// Allocate memory for the destination string (+1 for null terminator)
// 1    char *dest = malloc(strlen(src) + 1);
// 2 if (!dest) 
//     return (NULL);
// 3 free(result)