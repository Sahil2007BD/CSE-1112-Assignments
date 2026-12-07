#include <stdio.h>

int main() {
    int n, i, j, a[10][10], isUpper = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i > j && a[i][j] != 0) isUpper = 0;
        }
    }
    if (isUpper) printf("Upper triangular matrix.\n");
    else printf("Not an upper triangular matrix.\n");
    return 0;
}
