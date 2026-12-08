#include <stdio.h>

int main() {
    char str[100];
    int i, freq[256] = {0};
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) freq[(unsigned char)str[i]]++;
    printf("Duplicate characters: ");
    for (i = 0; i < 256; i++) if (freq[i] > 1) printf("%c ", i);
    printf("\n");
    return 0;
}
