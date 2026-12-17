// Array of structures: store and display details of three students.

#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter details for student %d\n", i + 1);

        printf("Roll number: ");
        if (scanf("%d", &students[i].rollNumber) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        printf("Name (one word): ");
        if (scanf("%49s", students[i].name) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        printf("Marks: ");
        if (scanf("%f", &students[i].marks) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        printf("\n");
    }

    printf("Student Records\n");
    printf("------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("Roll number: %d\n", students[i].rollNumber);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n\n", students[i].marks);
    }

    return 0;
}
