#include <stdio.h>
#include <math.h>
int main() {
    int n, temp, len = 0; double sum = 0;
    printf("Enter number: "); scanf("%d", &n);
    temp = n;
    while (temp > 0) { len++; temp /= 10; }
    temp = n;
    while (temp > 0) { sum += pow(temp % 10, len--); temp /= 10; }
    printf((int)sum == n ? "Disarium number\n" : "Not a Disarium number\n");
    return 0;
}
