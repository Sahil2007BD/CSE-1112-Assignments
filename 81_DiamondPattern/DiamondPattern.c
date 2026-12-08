#include <stdio.h>

int main(void) {
    int rows, i, j;

    printf("Enter half-height of diamond (1-25): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 25) {
        fprintf(stderr, "Invalid number of rows.\n");
        return 1;
    }

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    for (i = rows - 1; i >= 1; i--) {
        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
