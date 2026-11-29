#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main()
{
    int arr[MAX], n;

    printf("Input the size of array: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Size must be between 1 and %d\n", MAX);
        return 1;
    }

    printf("Input %d elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    //  repeatedly swap neighbours that are out of order
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Elements of array in sorted ascending order: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}


