#include <stdio.h>

int findMissing(int arr[], int n) 
{
    int total = n * (n + 1) / 2;
    int sum = 0;
    for (int i = 0; i < n - 1; i++)
        sum += arr[i];
    return total - sum;
}

// rev coding : write the logic for finding missing number as below ?
// int main() {
//     int arr[] = {1, 2, 3, 5, 6};
//     int n = 6;

//     printf("Missing number is: %d\n", findMissing(arr, n));
//     return 0;
// }
