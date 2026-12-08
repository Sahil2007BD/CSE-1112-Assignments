#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, arr[100], min1 = INT_MAX, min2 = INT_MAX;
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n; i++) {
        if (arr[i] < min1) { min2 = min1; min1 = arr[i]; }
        else if (arr[i] < min2 && arr[i] != min1) { min2 = arr[i]; }
    }
    printf("Second smallest = %d\n", min2);
    return 0;
}
