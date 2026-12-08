#include <stdio.h>

int main(void) {
    int character, line_has_content = 0;
    unsigned long long lines = 0;
    FILE *file = fopen("assignment242.txt", "r");

    if (file == NULL) {
        perror("Could not open assignment242.txt");
        return 1;
    }

    while ((character = fgetc(file)) != EOF) {
        if (character == '\n') {
            lines++;
            line_has_content = 0;
        } else {
            line_has_content = 1;
        }
    }
    if (ferror(file)) {
        perror("Could not read file");
        fclose(file);
        return 1;
    }
    if (line_has_content) {
        lines++;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    printf("Line count = %llu\n", lines);
    return 0;
}
