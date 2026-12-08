#include <stdio.h>

unsigned int sum_digits(unsigned long long number) {
    if (number < 10) {
        return (unsigned int)number;
    }
    return (unsigned int)(number % 10) + sum_digits(number / 10);
}

int main(void) {
    unsigned long long number;

    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &number) != 1) {
        fprintf(stderr, "Invalid integer.\n");
        return 1;
    }

    printf("Sum of digits = %u\n", sum_digits(number));
    return 0;
}
