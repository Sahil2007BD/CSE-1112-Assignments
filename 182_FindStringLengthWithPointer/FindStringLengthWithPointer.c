#include <stdio.h>
int main() {
    char s[100], *p = s;
    int len = 0;
    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);
    while (*p != '\0' && *p != '\n') { len++; p++; }
    printf("Length = %d\n", len);
    return 0;
}
