#include <stdio.h>

int main(void) {
    long long number;
    unsigned long long remaining;
    unsigned int sum = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        fprintf(stderr, "Enter a non-negative integer.\n");
        return 1;
    }

    remaining = (unsigned long long)number;
    do {
        sum += (unsigned int)(remaining % 10);
        remaining /= 10;
    } while (remaining != 0);

    printf("Sum of digits = %u\n", sum);
    return 0;
}
