#include <stdio.h>
int main() {
    int n, sq, isAuto = 1;
    printf("Enter number: "); scanf("%d", &n);
    sq = n * n;
    int temp = n;
    while (temp > 0) {
        if (temp % 10 != sq % 10) { isAuto = 0; break; }
        temp /= 10; sq /= 10;
    }
    printf(isAuto ? "Automorphic number\n" : "Not an automorphic number\n");
    return 0;
}
