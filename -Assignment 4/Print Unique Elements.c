 int arr[MAX], n;

    printf("Print all unique elements of an array:\n");
    printf("------------------------------------------\n");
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

    printf("The unique elements found in the array are: ");
    int found = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {       // count how often arr[i] appears
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count == 1) {                   // appears exactly once = unique
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("none");
    }
    printf("\n");
    return 0;
}
