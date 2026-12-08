#include <stdio.h>

int main(void) {
    int rows, i, j, number = 1;

    printf("Enter number of rows (1-100): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 100) {
        fprintf(stderr, "Invalid number of rows.\n");
        return 1;
    }

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", number++);
        }
        printf("\n");
    }

    return 0;
}
