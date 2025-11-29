#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int marks;
};

int main() {
    struct Student *students;
    int n;
    int i;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    students = (struct Student *)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter name of student %d: ", i + 1);
        scanf(" %[^\n]", students[i].name);
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &students[i].marks);
    }

    printf("\nStudents scoring more than 75 marks:\n");
    for (i = 0; i < n; i++) {
        if (students[i].marks > 75) {
            printf("Name: %s, Marks: %d\n", students[i].name, students[i].marks);
        }
    }

    free(students);

    return 0;
}

