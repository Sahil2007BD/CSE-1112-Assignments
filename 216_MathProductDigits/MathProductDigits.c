#include <stdio.h>
int main() {
    int n, p = 1; printf("Enter number: "); scanf("%d", &n);
    if (n == 0) p = 0;
    while (n != 0) { p *= n % 10; n /= 10; }
    printf("Product = %d\n", p); return 0;
}
