#include <stdio.h>
int main() {
    char s1[100], s2[100], *p = s1, *q = s2;
    printf("Enter first string: ");
    gets(s1);
    printf("Enter second string: ");
    gets(s2);
    while (*p && *q && *p == *q) { p++; q++; }
    if (*p == *q) printf("Strings are equal.\n");
    else printf("Strings are not equal.\n");
    return 0;
}
