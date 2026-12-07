#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int i, words = 0, inWord = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i])) inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
    }
    printf("Words = %d\n", words);
    return 0;
}
