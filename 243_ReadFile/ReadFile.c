#include <stdio.h>

int main(void) {
    int character;
    FILE *file = fopen("assignment242.txt", "r");

    if (file == NULL) {
        perror("Could not open assignment242.txt");
        return 1;
    }

    while ((character = fgetc(file)) != EOF) {
        if (putchar(character) == EOF) {
            perror("Could not display file contents");
            fclose(file);
            return 1;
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

    return 0;
}
