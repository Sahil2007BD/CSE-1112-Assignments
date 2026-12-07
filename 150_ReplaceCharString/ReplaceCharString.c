#include <stdio.h>

int main() {
    char str[100], oldC, newC;
    int i;
    printf("Enter a string: ");
    gets(str);
    printf("Enter character to replace and new character: ");
    scanf(" %c %c", &oldC, &newC);
    for (i = 0; str[i] != '\0'; i++) if (str[i] == oldC) str[i] = newC;
    printf("Updated string: %s\n", str);
    return 0;
}
