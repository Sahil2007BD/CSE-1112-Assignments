#include <stdio.h>

int main() {
    int n, i, j, isPrime, count = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i++) {
        isPrime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal primes = %d\n", count);
    return 0;
}
