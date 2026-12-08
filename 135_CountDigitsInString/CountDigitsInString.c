#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i, count = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) if (isdigit(str[i])) count++;
    printf("Digits = %d\n", count);
    return 0;
}
