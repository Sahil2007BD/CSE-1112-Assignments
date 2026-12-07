#include <stdio.h>
int getNumber() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    return n;
}
int main() {
    int x = getNumber();
    printf("Returned: %d\n", x);
    return 0;
}
