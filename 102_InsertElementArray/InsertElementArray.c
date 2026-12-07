#include <stdio.h>

int main() {
    int n, i, pos, val, arr[100];
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter position (1 to %d) and value: ", n + 1);
    scanf("%d %d", &pos, &val);
    for (i = n; i >= pos; i--) arr[i] = arr[i - 1];
    arr[pos - 1] = val;
    n++;
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
