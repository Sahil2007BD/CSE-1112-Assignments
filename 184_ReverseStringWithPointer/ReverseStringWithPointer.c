#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    printf("Enter string: ");
    gets(s);
    char *l = s, *r = s + strlen(s) - 1;
    while (l < r) { char t = *l; *l++ = *r; *r-- = t; }
    printf("Reversed: %s\n", s);
    return 0;
}
