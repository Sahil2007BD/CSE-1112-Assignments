#include <stdio.h>
int main() {
    int a, b, *p = &a, *q = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p, q);
    printf("Sum = %d\n", *p + *q);
    return 0;
}
