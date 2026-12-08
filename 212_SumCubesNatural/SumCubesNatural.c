#include <stdio.h>

int main(void) {
    unsigned long long number, triangular, sum;

    printf("Enter a non-negative integer (0-85000): ");
    if (scanf("%llu", &number) != 1 || number > 85000ULL) {
        fprintf(stderr, "Enter an integer from 0 to 85000.\n");
        return 1;
    }

    triangular = number * (number + 1) / 2;
    sum = triangular * triangular;
    printf("Sum of cubes = %llu\n", sum);
    return 0;
}
