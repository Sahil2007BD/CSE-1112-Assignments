#include <stdio.h>
int main() {
    int n, temp, sum = 0;
    printf("Enter number: "); scanf("%d", &n);
    temp = n;
    while (temp > 0) { sum += temp % 10; temp /= 10; }
    printf(sum != 0 && n % sum == 0 ? "Harshad number\n" : "Not a Harshad number\n");
    return 0;
}
