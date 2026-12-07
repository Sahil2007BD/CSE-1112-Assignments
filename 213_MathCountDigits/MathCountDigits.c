#include <stdio.h>
int main() {
    long long n; int c = 0; printf("Enter number: "); scanf("%lld", &n);
    if (n == 0) c = 1;
    while (n != 0) { n /= 10; c++; }
    printf("Digits = %d\n", c); return 0;
}
