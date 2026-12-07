#include <stdio.h>
void printFib(int n) {
    long long a = 0, b = 1, c;
    for (int i = 1; i <= n; i++) {
        printf("%lld ", a);
        c = a + b; a = b; b = c;
    }
    printf("\n");
}
int main() {
    int n;
    printf("Enter terms: ");
    scanf("%d", &n);
    printFib(n);
    return 0;
}
