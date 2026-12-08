#include <stdio.h>

int main() {
    int r, c, i, j, m[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &m[i][j]);
    printf("Matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) printf("%d ", m[i][j]);
        printf("\n");
    }
    return 0;
}
