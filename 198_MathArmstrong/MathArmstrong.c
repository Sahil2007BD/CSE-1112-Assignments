#include <stdio.h>

long long integer_power(int base, int exponent) {
    long long result = 1;
    int i;

    for (i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main(void) {
    long long number, remaining, sum = 0;
    int digits = 0;

    printf("Enter a non-negative integer (up to 2147483647): ");
    if (scanf("%lld", &number) != 1 || number < 0 || number > 2147483647LL) {
        fprintf(stderr, "Enter an integer from 0 to 2147483647.\n");
        return 1;
    }

    remaining = number;
    do {
        digits++;
        remaining /= 10;
    } while (remaining != 0);

    remaining = number;
    do {
        sum += integer_power((int)(remaining % 10), digits);
        remaining /= 10;
    } while (remaining != 0);

    if (sum == number) {
        printf("%lld is an Armstrong number.\n", number);
    } else {
        printf("%lld is not an Armstrong number.\n", number);
    }

    return 0;
}
