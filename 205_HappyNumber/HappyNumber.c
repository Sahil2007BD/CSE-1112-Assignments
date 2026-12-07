#include <stdio.h>
int sumSqDigits(int n) {
    int s = 0;
    while (n > 0) { int d = n % 10; s += d * d; n /= 10; }
    return s;
}
int main() {
    int n, slow, fast;
    printf("Enter number: "); scanf("%d", &n);
    slow = fast = n;
    do {
        slow = sumSqDigits(slow);
        fast = sumSqDigits(sumSqDigits(fast));
    } while (slow != fast);
    printf(slow == 1 ? "Happy number\n" : "Not a happy number\n");
    return 0;
}
