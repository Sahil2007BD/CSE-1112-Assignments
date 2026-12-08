#include <stdio.h>

int main(void) {
    long long number;
    unsigned long long remaining;
    unsigned long long product = 1;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        fprintf(stderr, "Enter a non-negative integer.\n");
        return 1;
    }

    remaining = (unsigned long long)number;
    do {
        product *= remaining % 10;
        remaining /= 10;
    } while (remaining != 0);

    printf("Product of digits = %llu\n", product);
    return 0;
}
