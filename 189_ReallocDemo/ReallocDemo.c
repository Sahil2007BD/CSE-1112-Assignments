#include <stdio.h>
#include <stdlib.h>
int main() {
    int *arr = (int*)malloc(2 * sizeof(int));
    arr[0] = 10; arr[1] = 20;
    arr = (int*)realloc(arr, 4 * sizeof(int));
    arr[2] = 30; arr[3] = 40;
    for (int i = 0; i < 4; i++) printf("%d ", arr[i]);
    printf("\n");
    free(arr);
    return 0;
}
