#include <stdio.h>

int binary_search(const int numbers[], int left, int right, int target) {
    int middle;

    if (left > right) {
        return -1;
    }

    middle = left + (right - left) / 2;
    if (numbers[middle] == target) {
        return middle;
    }
    if (target < numbers[middle]) {
        return binary_search(numbers, left, middle - 1, target);
    }
    return binary_search(numbers, middle + 1, right, target);
}

int main(void) {
    int numbers[100];
    int size, target, i, index;

    printf("Enter array size (1-100): ");
    if (scanf("%d", &size) != 1 || size < 1 || size > 100) {
        fprintf(stderr, "Invalid array size.\n");
        return 1;
    }

    printf("Enter %d numbers in ascending order: ", size);
    for (i = 0; i < size; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            fprintf(stderr, "Invalid array value.\n");
            return 1;
        }
        if (i > 0 && numbers[i] < numbers[i - 1]) {
            fprintf(stderr, "The numbers must be in ascending order.\n");
            return 1;
        }
    }

    printf("Enter the number to search for: ");
    if (scanf("%d", &target) != 1) {
        fprintf(stderr, "Invalid search value.\n");
        return 1;
    }

    index = binary_search(numbers, 0, size - 1, target);
    if (index >= 0) {
        printf("Found at position %d.\n", index + 1);
    } else {
        printf("Number not found.\n");
    }

    return 0;
}
