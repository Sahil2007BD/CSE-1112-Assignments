#include <stdio.h>

int main(void) {
    long long number;
    long long sum;

    printf("Enter a non-negative integer (0-1000000000): ");
    if (scanf("%lld", &number) != 1 ||
        number < 0 || number > 1000000000LL) {
        fprintf(stderr, "Enter an integer from 0 to 1000000000.\n");
        return 1;
    }

    sum = number * (number + 1) / 2;
    printf("Sum = %lld\n", sum);
    return 0;
}
