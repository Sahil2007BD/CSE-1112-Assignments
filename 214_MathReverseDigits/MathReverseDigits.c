#include <stdio.h>

int main(void) {
    long long number;
    unsigned long long remaining, reversed = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        fprintf(stderr, "Enter a non-negative integer.\n");
        return 1;
    }

    remaining = (unsigned long long)number;
    do {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    } while (remaining != 0);

    printf("Reversed number = %llu\n", reversed);
    return 0;
}
