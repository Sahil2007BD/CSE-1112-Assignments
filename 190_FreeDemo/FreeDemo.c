#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr = (int*)malloc(sizeof(int));
    *ptr = 99;
    printf("Before free: %d\n", *ptr);
    free(ptr);
    ptr = NULL;
    printf("Memory freed safely.\n");
    return 0;
}
