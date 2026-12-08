#include <ctype.h>
#include <stdio.h>

int main(void) {
    int character, in_word = 0;
    unsigned long long words = 0;
    FILE *file = fopen("assignment242.txt", "r");

    if (file == NULL) {
        perror("Could not open assignment242.txt");
        return 1;
    }

    while ((character = fgetc(file)) != EOF) {
        if (isspace((unsigned char)character)) {
            in_word = 0;
        } else if (!in_word) {
            words++;
            in_word = 1;
        }
    }
    if (ferror(file)) {
        perror("Could not read file");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    printf("Word count = %llu\n", words);
    return 0;
}
