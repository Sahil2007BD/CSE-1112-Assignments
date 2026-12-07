#include <stdio.h>
#include <string.h>

int main() {
    char str[200], word[50], smallest[50] = "";
    int i = 0, j = 0, first = 1;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    while (1) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            word[j] = '\0';
            if (j > 0 && (first || strlen(word) < strlen(smallest))) {
                strcpy(smallest, word);
                first = 0;
            }
            j = 0;
            if (str[i] == '\0') break;
        } else {
            word[j++] = str[i];
        }
        i++;
    }
    printf("Smallest word: %s\n", smallest);
    return 0;
}
