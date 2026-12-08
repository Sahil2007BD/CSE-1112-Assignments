#include <stdio.h>

int main(void) {
    int rows, row, column;

    printf("Enter number of rows (1-50): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 50) {
        fprintf(stderr, "Invalid number of rows.\n");
        return 1;
    }

    for (row = 1; row <= rows; row++) {
        for (column = 1; column <= rows - row; column++) {
            printf(" ");
        }
        for (column = 1; column <= 2 * row - 1; column++) {
            if (row == rows || column == 1 || column == 2 * row - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
