#include <stdio.h>
int main() {
    int n, p = 1; printf("Enter number: "); scanf("%d", &n);
    if (n <= 1) p = 0;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) p = 0;
    printf(p ? "Prime\n" : "Not Prime\n"); return 0;
}
