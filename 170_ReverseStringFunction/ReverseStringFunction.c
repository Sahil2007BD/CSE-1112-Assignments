#include <stdio.h>
#include <string.h>
void revStr(char s[]) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) { char t = s[i]; s[i++] = s[j]; s[j--] = t; }
}
int main() {
    char s[100];
    printf("Enter string: ");
    gets(s);
    revStr(s);
    printf("Reversed: %s\n", s);
    return 0;
}
