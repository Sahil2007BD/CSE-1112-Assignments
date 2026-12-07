#include <stdio.h>
unsigned long long factorial(int n) {
    unsigned long long f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf("Factorial = %llu\n", factorial(n));
    return 0;
}
