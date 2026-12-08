#include <stdio.h>

double integer_power(double base, unsigned int exponent) {
    double result = 1.0;

    while (exponent > 0) {
        if (exponent % 2U == 1U) {
            result *= base;
        }
        base *= base;
        exponent /= 2U;
    }

    return result;
}

int main(void) {
    double base, result;
    int exponent;
    unsigned int magnitude;

    printf("Enter base and integer exponent: ");
    if (scanf("%lf %d", &base, &exponent) != 2) {
        fprintf(stderr, "Invalid base or exponent.\n");
        return 1;
    }
    if (base == 0.0 && exponent < 0) {
        fprintf(stderr, "Zero cannot have a negative exponent.\n");
        return 1;
    }

    magnitude = exponent < 0
        ? (unsigned int)(-(long long)exponent)
        : (unsigned int)exponent;
    result = integer_power(base, magnitude);
    if (exponent < 0) {
        result = 1.0 / result;
    }

    printf("Result = %.6f\n", result);
    return 0;
}
