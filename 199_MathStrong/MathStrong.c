#include <stdio.h>
int main() {
    int n, t, sum = 0; printf("Enter number: "); scanf("%d", &n);
    t = n;
    while (t != 0) {
        int r = t % 10, f = 1;
        for (int i = 1; i <= r; i++) f *= i;
        sum += f; t /= 10;
    }
    printf(sum == n ? "Strong\n" : "Not Strong\n"); return 0;
}
