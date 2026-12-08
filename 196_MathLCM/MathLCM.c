#include <limits.h>
#include <stdio.h>

unsigned long long gcd(unsigned long long first, unsigned long long second) {
    while (second != 0) {
        unsigned long long remainder = first % second;
        first = second;
        second = remainder;
    }
    return first;
}

int main(void) {
    long long first, second;
    unsigned long long a, b, common_divisor, lcm;

    printf("Enter two non-negative integers: ");
    if (scanf("%lld %lld", &first, &second) != 2 ||
        first < 0 || second < 0) {
        fprintf(stderr, "Enter two non-negative integers.\n");
        return 1;
    }

    a = (unsigned long long)first;
    b = (unsigned long long)second;
    if (a == 0 || b == 0) {
        lcm = 0;
    } else {
        common_divisor = gcd(a, b);
        if (a / common_divisor > ULLONG_MAX / b) {
            fprintf(stderr, "LCM is too large to represent.\n");
            return 1;
        }
        lcm = (a / common_divisor) * b;
    }

    printf("LCM = %llu\n", lcm);
    return 0;
}
