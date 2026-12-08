#include <stdio.h>

unsigned int digit_factorial(unsigned int digit) {
    unsigned int factorial = 1, i;

    for (i = 2; i <= digit; i++) {
        factorial *= i;
    }
    return factorial;
}

int main(void) {
    long long number, remaining;
    unsigned long long sum = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        fprintf(stderr, "Enter a non-negative integer.\n");
        return 1;
    }

    remaining = number;
    do {
        sum += digit_factorial((unsigned int)(remaining % 10));
        remaining /= 10;
    } while (remaining != 0);

    if (sum == (unsigned long long)number) {
        printf("%lld is a strong number.\n", number);
    } else {
        printf("%lld is not a strong number.\n", number);
    }

    return 0;
}
