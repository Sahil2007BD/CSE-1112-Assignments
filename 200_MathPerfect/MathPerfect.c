#include <stdio.h>
int main() {
    int n, sum = 0; printf("Enter number: "); scanf("%d", &n);
    for (int i = 1; i < n; i++) if (n % i == 0) sum += i;
    printf(sum == n && n > 0 ? "Perfect\n" : "Not Perfect\n"); return 0;
}
