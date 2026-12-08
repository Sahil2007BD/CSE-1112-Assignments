#include <stdio.h>

int main(void) {
    long long number;
    unsigned long long remaining;
    int digits = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        fprintf(stderr, "Invalid integer.\n");
        return 1;
    }

    remaining = number < 0
        ? 0ULL - (unsigned long long)number
        : (unsigned long long)number;
    do {
        digits++;
        remaining /= 10;
    } while (remaining != 0);

    printf("Number of digits = %d\n", digits);
    return 0;
}
