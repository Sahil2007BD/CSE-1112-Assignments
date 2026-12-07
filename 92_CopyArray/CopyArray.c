#include <stdio.h>

int main() {
    int n, i, a[100], b[100];
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }
    printf("Copied array: ");
    for (i = 0; i < n; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
