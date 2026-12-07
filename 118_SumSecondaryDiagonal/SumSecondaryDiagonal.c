#include <stdio.h>

int main() {
    int n, i, j, a[10][10], sum = 0;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i + j == n - 1) sum += a[i][j];
        }
    printf("Secondary diagonal sum = %d\n", sum);
    return 0;
}
