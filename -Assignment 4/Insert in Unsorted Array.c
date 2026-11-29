#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX], n, value, pos;

    printf("Input the size of array: ");
    scanf("%d", &n);
    if (n < 1 || n >= MAX) {                // leave room for one more element
        printf("Size must be between 1 and %d\n", MAX - 1);
        return 1;
    }

    printf("Input %d elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted: ");
    scanf("%d", &value);
    printf("Input the position, where the value is to be inserted: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > n + 1) {
        printf("Position must be between 1 and %d\n", n + 1);
        return 1;
    }

    printf("The current list of the array : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // Shift elements right, starting from the end, to open a gap at pos
    for (int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = value;                   // position is 1 based
    n++;

    printf("\nAfter Insert the element the new list is : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}

