#include <stdio.h>

long long sum_natural_numbers(int number) {
    if (number == 0) {
        return 0;
    }
    return number + sum_natural_numbers(number - 1);
}

int main() {
    int number;

    printf("Enter a non-negative integer (0-10000): ");
    scanf("%d", &number);
    printf("Sum = %lld\n", sum_natural_numbers(number));
    return 0;
}
