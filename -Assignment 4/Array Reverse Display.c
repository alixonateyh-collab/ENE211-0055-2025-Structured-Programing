#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX], n;

    printf("Input the number of elements to store in the array: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Number of elements must be between 1 and %d\n", MAX);
        return 1;
    }

    printf("Input %d number of elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("The values store into the array are : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nThe values store into the array in reverse are : ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
