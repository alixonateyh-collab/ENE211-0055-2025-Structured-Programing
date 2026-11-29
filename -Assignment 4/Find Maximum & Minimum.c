#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main()
{
     int arr[MAX], n;

    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Number of elements must be between 1 and %d\n", MAX);
        return 1;
    }

    printf("Input %d elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    int max = arr[0], min = arr[0];         // start with the first element
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    printf("Maximum element is : %d\n", max);
    printf("Minimum element is : %d\n", min);
    return 0;
}


