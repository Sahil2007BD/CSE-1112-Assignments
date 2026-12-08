#include <stdio.h>

int main(void) {
    long long number;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        fprintf(stderr, "Invalid integer.\n");
        return 1;
    }

    if (number % 2 == 0) {
        printf("%lld is even.\n", number);
    } else {
        printf("%lld is odd.\n", number);
    }

    return 0;
}
