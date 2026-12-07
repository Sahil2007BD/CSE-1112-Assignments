#include <stdio.h>

int main() {
    int n, i, key, pos = -1, arr[100];
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (arr[i] == key) { pos = i; break; }
    }
    if (pos != -1) printf("First occurrence at index %d\n", pos);
    else printf("Not found\n");
    return 0;
}
