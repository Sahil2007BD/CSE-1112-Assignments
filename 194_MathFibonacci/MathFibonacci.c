#include <stdio.h>

int main(void) {
    int terms, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter number of terms (1-94): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 94) {
        fprintf(stderr, "Enter a number of terms from 1 to 94.\n");
        return 1;
    }

    for (i = 1; i <= terms; i++) {
        printf("%llu", first);
        if (i < terms) {
            printf(" ");
            next = first + second;
            first = second;
            second = next;
        }
    }
    printf("\n");

    return 0;
}
