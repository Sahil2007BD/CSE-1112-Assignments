#include <stdio.h>
#include <math.h>
int main() {
    double b, e; printf("Enter base and exponent: "); scanf("%lf %lf", &b, &e);
    printf("Result = %.2lf\n", pow(b, e)); return 0;
}
