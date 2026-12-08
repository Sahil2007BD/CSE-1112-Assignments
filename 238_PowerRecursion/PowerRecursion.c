#include <stdio.h>

double power(double base, unsigned int exponent) {
    double half;

    if (exponent == 0) {
        return 1.0;
    }

    half = power(base, exponent / 2);
    if (exponent % 2 == 0) {
        return half * half;
    }
    return base * half * half;
}

int main(void) {
    double base;
    int exponent;

    printf("Enter base and non-negative exponent: ");
    if (scanf("%lf %d", &base, &exponent) != 2 || exponent < 0) {
        fprintf(stderr, "Invalid base or exponent.\n");
        return 1;
    }

    printf("Result = %.6f\n", power(base, (unsigned int)exponent));
    return 0;
}
