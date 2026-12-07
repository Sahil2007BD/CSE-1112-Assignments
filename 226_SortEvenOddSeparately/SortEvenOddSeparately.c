#include <stdio.h>
void sort(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) { int t = a[i]; a[i] = a[j]; a[j] = t; }
}
int main() {
    int n, x, even[100], odd[100], e = 0, o = 0;
    printf("Enter size: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x % 2 == 0) even[e++] = x; else odd[o++] = x;
    }
    sort(even, e); sort(odd, o);
    for (int i = 0; i < e; i++) printf("%d ", even[i]);
    for (int i = 0; i < o; i++) printf("%d ", odd[i]);
    printf("\n"); return 0;
}
