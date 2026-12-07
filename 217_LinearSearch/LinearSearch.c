#include <stdio.h>
int main() {
    int n, key, arr[100], idx = -1;
    printf("Enter size: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter key: "); scanf("%d", &key);
    for (int i = 0; i < n; i++) if (arr[i] == key) { idx = i; break; }
    printf(idx != -1 ? "Found at %d\n" : "Not found\n", idx);
    return 0;
}
