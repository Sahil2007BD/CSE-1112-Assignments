#include <stdio.h>

int main(void) {
    long long number, sum = 0, divisor;

    printf("Enter a positive integer (up to 1000000000): ");
    if (scanf("%lld", &number) != 1 || number < 1 || number > 1000000000LL) {
        fprintf(stderr, "Enter an integer from 1 to 1000000000.\n");
        return 1;
    }

    for (divisor = 1; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            long long paired_divisor = number / divisor;
            if (divisor < number) {
                sum += divisor;
            }
            if (paired_divisor != divisor && paired_divisor < number) {
                sum += paired_divisor;
            }
        }
    }

    if (sum == number) {
        printf("%lld is a perfect number.\n", number);
    } else {
        printf("%lld is not a perfect number.\n", number);
    }

    return 0;
}
