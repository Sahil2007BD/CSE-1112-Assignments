#include <stdio.h>

int main() {
    int n, i, arr[100], pos = 0, neg = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) pos++; else if (arr[i] < 0) neg++;
    }
    printf("Positive = %d, Negative = %d\n", pos, neg);
    return 0;
}
