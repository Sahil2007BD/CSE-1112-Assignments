#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10], zero = 0, nonzero = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0) zero++; else nonzero++;
        }
    }
    printf("Zeros = %d, Non-zeros = %d\n", zero, nonzero);
    return 0;
}
