#include <stdio.h>
int main() {
    int n, key, arr[100], l = 0, r, idx = -1;
    printf("Enter size: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter key: "); scanf("%d", &key);
    r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (arr[m] == key) { idx = m; break; }
        else if (arr[m] < key) l = m + 1;
        else r = m - 1;
    }
    printf(idx != -1 ? "Found at %d\n" : "Not found\n", idx);
    return 0;
}
