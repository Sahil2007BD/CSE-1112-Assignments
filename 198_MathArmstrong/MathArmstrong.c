#include <stdio.h>
#include <math.h>
int main() {
    int n, orig, d = 0, t; double sum = 0;
    printf("Enter number: "); scanf("%d", &n);
    orig = t = n;
    while (t != 0) { d++; t /= 10; }
    t = n;
    while (t != 0) { sum += pow(t % 10, d); t /= 10; }
    printf((int)sum == orig ? "Armstrong\n" : "Not Armstrong\n"); return 0;
}
