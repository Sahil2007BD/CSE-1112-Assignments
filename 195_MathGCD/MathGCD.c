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

    printf("Enter two non-negative integers: ");
    if (scanf("%lld %lld", &first, &second) != 2 ||
        first < 0 || second < 0) {
        fprintf(stderr, "Enter two non-negative integers.\n");
        return 1;
    }

    printf("GCD = %llu\n",
           gcd((unsigned long long)first, (unsigned long long)second));
    return 0;
}
