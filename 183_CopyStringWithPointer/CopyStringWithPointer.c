#include <stdio.h>
int main() {
    char s1[100], s2[100], *p = s1, *q = s2;
    printf("Enter string: ");
    fgets(s1, sizeof(s1), stdin);
    while (*p != '\0') *q++ = *p++;
    *q = '\0';
    printf("Copied: %s", s2);
    return 0;
}
