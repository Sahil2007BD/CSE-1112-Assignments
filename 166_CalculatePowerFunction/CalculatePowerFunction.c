#include <stdio.h>
long long power(int b, int e) {
    long long res = 1;
    for (int i = 0; i < e; i++) res *= b;
    return res;
}
int main() {
    int b, e;
    printf("Enter base and exponent: ");
    scanf("%d %d", &b, &e);
    printf("Result = %lld\n", power(b, e));
    return 0;
}
