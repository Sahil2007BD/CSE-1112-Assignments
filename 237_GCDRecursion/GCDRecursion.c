#include <stdio.h>

unsigned long long gcd(unsigned long long first, unsigned long long second) {
    if (second == 0) {
        return first;
    }
    return gcd(second, first % second);
}

int main(void) {
    unsigned long long first, second;

    printf("Enter two non-negative integers: ");
    if (scanf("%llu %llu", &first, &second) != 2) {
        fprintf(stderr, "Invalid integers.\n");
        return 1;
    }

    printf("GCD = %llu\n", gcd(first, second));
    return 0;
}
