#include <stdio.h>
int main() {
    int n, s = 0; printf("Enter number: "); scanf("%d", &n);
    while (n != 0) { s += n % 10; n /= 10; }
    printf("Sum = %d\n", s); return 0;
}
