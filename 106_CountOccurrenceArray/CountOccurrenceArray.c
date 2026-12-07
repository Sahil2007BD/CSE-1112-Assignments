#include <stdio.h>

int main() {
    int n, i, key, count = 0, arr[100];
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) if (arr[i] == key) count++;
    printf("Occurrences = %d\n", count);
    return 0;
}
