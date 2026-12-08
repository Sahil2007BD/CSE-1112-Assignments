#include <stdio.h>

struct Student {
    int id;
    char name[100];
    float marks;
};

int main(void) {
    struct Student student;
    int count, i;
    FILE *file;

    printf("Enter number of students (1-100): ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 100) {
        fprintf(stderr, "Invalid number of students.\n");
        return 1;
    }

    file = fopen("student_records.txt", "w");
    if (file == NULL) {
        perror("Could not create student_records.txt");
        return 1;
    }

    for (i = 0; i < count; i++) {
        printf("Enter student %d ID, name (one word), and marks: ", i + 1);
        if (scanf("%d %99s %f", &student.id, student.name, &student.marks) != 3) {
            fprintf(stderr, "Invalid student record.\n");
            fclose(file);
            return 1;
        }
        if (fprintf(file, "%d %s %.2f\n", student.id, student.name,
                    student.marks) < 0) {
            perror("Could not write student record");
            fclose(file);
            return 1;
        }
    }

    if (fclose(file) != 0) {
        perror("Could not close student_records.txt");
        return 1;
    }

    printf("Student records saved to student_records.txt\n");
    return 0;
}
