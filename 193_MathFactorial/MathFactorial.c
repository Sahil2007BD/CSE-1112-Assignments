#include <stdio.h>

int main(void) {
    int number, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer (0-20): ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 20) {
        fprintf(stderr, "Enter an integer from 0 to 20.\n");
        return 1;
    }

    for (i = 2; i <= number; i++) {
        factorial *= (unsigned int)i;
    }

    printf("%d! = %llu\n", number, factorial);
    return 0;
}
