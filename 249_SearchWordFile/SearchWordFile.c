#include <stdio.h>
#include <string.h>

int main(void) {
    char target[100], word[100];
    int found = 0;
    FILE *file;

    printf("Enter a word to search for: ");
    if (scanf("%99s", target) != 1) {
        fprintf(stderr, "Invalid search word.\n");
        return 1;
    }

    file = fopen("assignment242.txt", "r");
    if (file == NULL) {
        perror("Could not open assignment242.txt");
        return 1;
    }

    while (fscanf(file, "%99s", word) == 1) {
        if (strcmp(word, target) == 0) {
            found = 1;
            break;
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

    if (found) {
        printf("Word found.\n");
    } else {
        printf("Word not found.\n");
    }
    return 0;
}
