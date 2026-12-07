#include <stdio.h>

int main() {
    int n, i, key, low = 0, high, mid, found = -1, arr[100];
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) { found = mid; break; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (found != -1) printf("Found at index %d\n", found);
    else printf("Not found\n");
    return 0;
}
