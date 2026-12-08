#include <stdio.h>
int isPalindrome(int n) {
    int orig = n, rev = 0;
    while (n != 0) { rev = rev * 10 + n % 10; n /= 10; }
    return orig == rev;
}
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf(isPalindrome(n) ? "Palindrome\n" : "Not Palindrome\n");
    return 0;
}
