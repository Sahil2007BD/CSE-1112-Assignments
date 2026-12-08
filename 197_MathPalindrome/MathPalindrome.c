#include <stdio.h>

int main(void) {
    long long number, original;
    unsigned long long remaining, reversed = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        fprintf(stderr, "Enter a non-negative integer.\n");
        return 1;
    }

    original = number;
    remaining = (unsigned long long)number;
    do {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    } while (remaining != 0);

    if (reversed == (unsigned long long)original) {
        printf("%lld is a palindrome number.\n", original);
    } else {
        printf("%lld is not a palindrome number.\n", original);
    }

    return 0;
}
