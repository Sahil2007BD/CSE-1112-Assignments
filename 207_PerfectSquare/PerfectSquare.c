#include <stdio.h>
#include <math.h>
int main() {
    int n; printf("Enter number: "); scanf("%d", &n);
    int r = (int)sqrt(n);
    printf(n >= 0 && r * r == n ? "Perfect square\n" : "Not a perfect square\n");
    return 0;
}
