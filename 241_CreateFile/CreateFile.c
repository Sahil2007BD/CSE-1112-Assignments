#include <stdio.h>

int main(void) {
    const char *filename = "assignment241.txt";
    FILE *file = fopen(filename, "w");

    if (file == NULL) {
        perror("Could not create file");
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    printf("Created %s\n", filename);
    return 0;
}
