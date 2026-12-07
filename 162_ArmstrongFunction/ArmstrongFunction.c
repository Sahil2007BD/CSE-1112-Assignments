#include <stdio.h>
#include <math.h>
int isArmstrong(int n) {
    int orig = n, digits = 0, temp = n;
    double sum = 0;
    while (temp != 0) { digits++; temp /= 10; }
    temp = n;
    while (temp != 0) { sum += pow(temp % 10, digits); temp /= 10; }
    return (int)sum == orig;
}
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf(isArmstrong(n) ? "Armstrong\n" : "Not Armstrong\n");
    return 0;
}
