#include <stdio.h>

int main() {
    char str[100], ch;
    int i, pos = -1;
    printf("Enter a string: ");
    gets(str);
    printf("Enter character: ");
    scanf(" %c", &ch);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) { pos = i; break; }
    }
    if (pos != -1) printf("First occurrence at index %d\n", pos);
    else printf("Not found\n");
    return 0;
}
