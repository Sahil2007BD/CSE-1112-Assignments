#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10], min;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    min = a[0][0];
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) if (a[i][j] < min) min = a[i][j];
    printf("Min = %d\n", min);
    return 0;
}
