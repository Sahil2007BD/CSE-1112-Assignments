#include <stdio.h>

int main(void) {
    int rows, row, column, spaces;
    long long value;

    printf("Enter number of rows (1-30): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 30) {
        fprintf(stderr, "Invalid number of rows.\n");
        return 1;
    }

    for (row = 0; row < rows; row++) {
        for (spaces = 0; spaces < rows - row - 1; spaces++) {
            printf("  ");
        }
        value = 1;
        for (column = 0; column <= row; column++) {
            printf("%4lld", value);
            value = value * (row - column) / (column + 1);
        }
        printf("\n");
    }

    return 0;
}
