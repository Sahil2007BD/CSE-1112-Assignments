#include <stdio.h>

int main() {
    int n, i, j, a[10][10], isId = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0)) isId = 0;
        }
    }
    if (isId) printf("Identity matrix.\n");
    else printf("Not an identity matrix.\n");
    return 0;
}
