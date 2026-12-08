#include <stdio.h>

double square_root(double number) {
    double estimate, next_estimate;
    int iteration;

    if (number == 0.0) {
        return 0.0;
    }

    estimate = number < 1.0 ? 1.0 : number;
    for (iteration = 0; iteration < 1000; iteration++) {
        next_estimate = (estimate + number / estimate) / 2.0;
        if (next_estimate == estimate) {
            break;
        }
        estimate = next_estimate;
    }
    return estimate;
}

int main(void) {
    double number;

    printf("Enter a non-negative number: ");
    if (scanf("%lf", &number) != 1 || number < 0.0) {
        fprintf(stderr, "Enter a non-negative number.\n");
        return 1;
    }

    printf("Square root = %.10f\n", square_root(number));
    return 0;
}
