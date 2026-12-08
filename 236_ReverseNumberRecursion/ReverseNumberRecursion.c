#include <stdio.h>

unsigned long long reverse_number(unsigned long long number,
                                  unsigned long long reversed) {
    if (number == 0) {
        return reversed;
    }
    return reverse_number(number / 10, reversed * 10 + number % 10);
}

int main(void) {
    unsigned long long number;

    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &number) != 1) {
        fprintf(stderr, "Invalid integer.\n");
        return 1;
    }

    printf("Reversed number = %llu\n", reverse_number(number, 0));
    return 0;
}
