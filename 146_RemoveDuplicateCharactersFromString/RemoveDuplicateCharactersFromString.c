#include <stdio.h>

int main() {
    char str[100];
    int i, j = 0, seen[256] = {0};
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) {
        if (!seen[(unsigned char)str[i]]) {
            seen[(unsigned char)str[i]] = 1;
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
    printf("Result: %s", str);
    return 0;
}
