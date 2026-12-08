#include <stdio.h>

int main(void) {
    int rows, columns, i, j;
    double first[10][10], second[10][10];

    printf("Enter rows and columns (1-10): ");
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        fprintf(stderr, "Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter the first matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%lf", &first[i][j]) != 1) {
                fprintf(stderr, "Invalid matrix value.\n");
                return 1;
            }
        }
    }

    printf("Enter the second matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%lf", &second[i][j]) != 1) {
                fprintf(stderr, "Invalid matrix value.\n");
                return 1;
            }
            if (second[i][j] == 0.0) {
                fprintf(stderr, "Cannot divide by zero in a matrix element.\n");
                return 1;
            }
        }
    }

    printf("Quotient matrix (first / second):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            printf("%.2f ", first[i][j] / second[i][j]);
        }
        printf("\n");
    }

    return 0;
}
