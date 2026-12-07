#include <stdio.h>

int main() {
    int n, i, j, a[10][10], isLower = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i < j && a[i][j] != 0) isLower = 0;
        }
    }
    if (isLower) printf("Lower triangular matrix.\n");
    else printf("Not a lower triangular matrix.\n");
    return 0;
}
