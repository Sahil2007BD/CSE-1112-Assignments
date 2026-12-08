#include <stdio.h>

int main(void) {
    int character, source_close_result, destination_close_result;
    FILE *source = fopen("assignment242.txt", "r");
    FILE *destination;

    if (source == NULL) {
        perror("Could not open assignment242.txt");
        return 1;
    }

    destination = fopen("assignment248_copy.txt", "w");
    if (destination == NULL) {
        perror("Could not create assignment248_copy.txt");
        fclose(source);
        return 1;
    }

    while ((character = fgetc(source)) != EOF) {
        if (fputc(character, destination) == EOF) {
            perror("Could not write to destination file");
            fclose(source);
            fclose(destination);
            return 1;
        }
    }
    if (ferror(source)) {
        perror("Could not read source file");
        fclose(source);
        fclose(destination);
        return 1;
    }
    source_close_result = fclose(source);
    destination_close_result = fclose(destination);
    if (source_close_result != 0 || destination_close_result != 0) {
        fprintf(stderr, "Could not close source or destination file.\n");
        return 1;
    }

    printf("Copied data to assignment248_copy.txt\n");
    return 0;
}
