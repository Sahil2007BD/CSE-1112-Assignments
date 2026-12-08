#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i, count = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) if (isupper(str[i])) count++;
    printf("Uppercase letters = %d\n", count);
    return 0;
}
