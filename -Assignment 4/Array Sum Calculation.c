#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX], n, sum = 0;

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
        sum += arr[i];              // add each element as it is read
    }

    printf("Sum of all elements stored in the array is : %d\n", sum);
    return 0;
}

