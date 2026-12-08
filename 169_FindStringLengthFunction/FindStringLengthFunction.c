#include <stdio.h>
int strLen(char s[]) {
    int i = 0;
    while (s[i] != '\0' && s[i] != '\n') i++;
    return i;
}
int main() {
    char s[100];
    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);
    printf("Length = %d\n", strLen(s));
    return 0;
}
