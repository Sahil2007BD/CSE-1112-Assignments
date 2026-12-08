#include <stdio.h>

void print_fibonacci(int terms, unsigned long long first, unsigned long long second) {
    if (terms <= 0) {
        return;
    }

    printf("%llu", first);
    if (terms > 1) {
        printf(" ");
        print_fibonacci(terms - 1, second, first + second);
    } else {
        printf("\n");
    }
}

int main(void) {
    int terms;

    printf("Enter number of terms (1-94): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 94) {
        fprintf(stderr, "Enter a number of terms from 1 to 94.\n");
        return 1;
    }

    print_fibonacci(terms, 0, 1);
    return 0;
}
