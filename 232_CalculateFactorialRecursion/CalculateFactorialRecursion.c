#include <stdio.h>

 long long factorial(int number) {
    if (number <= 1) {
        return 1;
    }
    return number * factorial(number - 1);
}

int main() {
    int number;

    printf("Enter a non-negative integer (0-20): ");
    scanf("%d", &number);

    printf("%d! = %lld\n", number, factorial(number));
    return 0;
}
