#include <stdio.h>
int main() {
    int x = 42, *p = &x, **pp = &p;
    printf("x = %d, *p = %d, **pp = %d\n", x, *p, **pp);
    return 0;
}
