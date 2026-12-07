#include <stdio.h>
int main() {
    int n, sum = 0, prod = 1;
    printf("Enter number: "); scanf("%d", &n);
    while (n > 0) { int d = n % 10; sum += d; prod *= d; n /= 10; }
    printf(sum == prod ? "Spy number\n" : "Not a spy number\n");
    return 0;
}
