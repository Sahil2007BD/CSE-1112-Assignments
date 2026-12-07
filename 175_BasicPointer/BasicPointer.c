#include <stdio.h>
int main() {
    int x = 10;
    int *p = &x;
    printf("Value of x = %d, Address = %p\n", x, (void*)p);
    return 0;
}
