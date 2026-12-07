#include <stdio.h>

int main() {
    int n, i, j, a[10][10], isSym = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) if (a[i][j] != a[j][i]) isSym = 0;
    if (isSym) printf("Symmetric matrix.\n");
    else printf("Not a symmetric matrix.\n");
    return 0;
}
