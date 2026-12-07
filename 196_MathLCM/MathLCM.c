#include <stdio.h>
int main() {
    int a, b, x, y; printf("Enter two numbers: "); scanf("%d %d", &a, &b);
    x = a; y = b;
    while (y != 0) { int t = y; y = x % y; x = t; }
    printf("LCM = %d\n", (a / x) * b); return 0;
}
