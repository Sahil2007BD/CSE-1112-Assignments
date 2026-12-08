#include <stdio.h>

int main(void) {
    char text[500];
    FILE *file;

    printf("Enter a line to append to assignment242.txt: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fprintf(stderr, "Could not read input.\n");
        return 1;
    }

    file = fopen("assignment242.txt", "a");
    if (file == NULL) {
        perror("Could not open file");
        return 1;
    }
    if (fputs(text, file) == EOF) {
        perror("Could not append to file");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    printf("Data appended to assignment242.txt\n");
    return 0;
}
