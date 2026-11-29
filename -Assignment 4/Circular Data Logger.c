#include <stdio.h>

#define BUFFER_SIZE 5       // change to any size as needed

/* Insert a new sample. head is the index where the NEXT value goes.
   When the buffer is full, this overwrites the oldest value. */
void insertSample(int buffer[], int *head, int *count, int value) {
    buffer[*head] = value;
    *head = (*head + 1) % BUFFER_SIZE;      // circular indexing
    if (*count < BUFFER_SIZE) {
        (*count)++;
    }
}

// Print stored samples from oldest to newest.
void printSamples(const int buffer[], int head, int count) {
    if (count == 0) {
        printf("Buffer is empty.\n");
        return;
    }
    // Not full: oldest is at index 0. Full: oldest is where head points.
    int start = (count < BUFFER_SIZE) ? 0 : head;

    printf("Samples (oldest -> newest): ");
    for (int i = 0; i < count; i++) {
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    }
    printf("\n");
}

int main() {
    int buffer[BUFFER_SIZE];
    int head = 0, count = 0, choice, value;

    do {
        printf("\n=== Circular Data Logger (size %d) ===\n", BUFFER_SIZE);
        printf("1. Insert a new sample\n");
        printf("2. Print stored samples\n");
        printf("3. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter sensor value: ");
                scanf("%d", &value);
                insertSample(buffer, &head, &count, value);
                break;
            case 2:
                printSamples(buffer, head, count);
                break;
            case 3:
                printf("Goodbye‍!\n");
                break;
            default:
                printf("Invalid option. Try again.\n");
        }
    } while (choice != 3);

    return 0;
}

