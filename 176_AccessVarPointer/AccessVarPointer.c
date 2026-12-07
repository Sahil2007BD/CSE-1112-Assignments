#include <stdio.h>
int main() {
    int x = 25, *p = &x;
    printf("Accessed value = %d\n", *p);
    *p = 50;
    printf("Modified value = %d\n", x);
    return 0;
}
