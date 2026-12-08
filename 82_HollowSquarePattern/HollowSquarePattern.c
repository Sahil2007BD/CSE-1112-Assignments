#include <stdio.h>

int main(void) {
    int size, row, column;

    printf("Enter square size (1-50): ");
    if (scanf("%d", &size) != 1 || size < 1 || size > 50) {
        fprintf(stderr, "Invalid square size.\n");
        return 1;
    }

    for (row = 1; row <= size; row++) {
        for (column = 1; column <= size; column++) {
            if (row == 1 || row == size || column == 1 || column == size) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
