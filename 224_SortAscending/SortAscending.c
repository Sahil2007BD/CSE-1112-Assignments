#include <stdio.h>
int main() {
    int n, arr[100];
    printf("Enter size: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] > arr[j]) { int t = arr[i]; arr[i] = arr[j]; arr[j] = t; }
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n"); return 0;
}
