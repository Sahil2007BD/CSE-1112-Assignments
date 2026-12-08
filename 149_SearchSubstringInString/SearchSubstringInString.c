#include <stdio.h>
#include <string.h>

int main() {
    char str[200], sub[100];
    printf("Enter main string: ");
    gets(str);
    printf("Enter substring: ");
    gets(sub);
    char *p = strstr(str, sub);
    if (p) printf("Substring found at index %ld\n", p - str);
    else printf("Substring not found\n");
    return 0;
}
