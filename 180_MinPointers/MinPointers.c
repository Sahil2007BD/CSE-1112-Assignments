#include <stdio.h>
int main() {
    int a, b, *p = &a, *q = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p, q);
    printf("Min = %d\n", (*p < *q) ? *p : *q);
    return 0;
}
