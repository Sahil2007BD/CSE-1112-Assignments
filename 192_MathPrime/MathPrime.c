#include <stdio.h>

int main(void) {
    long long number;
    long long divisor;
    int is_prime = 1;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        fprintf(stderr, "Invalid integer.\n");
        return 1;
    }

    if (number < 2) {
        is_prime = 0;
    } else {
        for (divisor = 2; divisor <= number / divisor; divisor++) {
            if (number % divisor == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime) {
        printf("%lld is prime.\n", number);
    } else {
        printf("%lld is not prime.\n", number);
    }

    return 0;
}
