#include <stdio.h>
int main() {
    int n, arr[100];
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", arr + i);
    int *left = arr, *right = arr + n - 1;
    while (left < right) {
        int t = *left; *left++ = *right; *right-- = t;
    }
    for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
    printf("\n");
    return 0;
}
