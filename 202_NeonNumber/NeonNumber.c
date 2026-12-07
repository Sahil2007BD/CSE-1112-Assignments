#include <stdio.h>
int main() {
    int n, sq, sum = 0;
    printf("Enter number: "); scanf("%d", &n);
    sq = n * n;
    while (sq > 0) { sum += sq % 10; sq /= 10; }
    printf(sum == n ? "Neon number\n" : "Not a neon number\n");
    return 0;
}
