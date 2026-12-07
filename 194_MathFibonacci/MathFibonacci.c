#include <stdio.h>
int main() {
    int n; long long a = 0, b = 1, c;
    printf("Enter terms: "); scanf("%d", &n);
    for (int i = 1; i <= n; i++) { printf("%lld ", a); c = a + b; a = b; b = c; }
    printf("\n"); return 0;
}
