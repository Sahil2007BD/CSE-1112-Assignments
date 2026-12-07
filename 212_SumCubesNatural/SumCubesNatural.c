#include <stdio.h>
int main() {
    int n; printf("Enter N: "); scanf("%d", &n);
    int s = n * (n + 1) / 2;
    printf("Sum of cubes = %d\n", s * s); return 0;
}
