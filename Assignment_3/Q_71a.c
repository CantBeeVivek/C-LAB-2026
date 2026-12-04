#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

void readStudents(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);
        getchar();

        printf("Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
}

void displayTopStudents(struct Student s[], int n) {
    int found = 0;
    printf("\n--- Students with Marks Greater Than 500 ---\n");
    for (int i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("\nRoll Number : %d\n", s[i].rollNo);
            printf("Name        : %s", s[i].name);
            printf("Marks       : %.2f\n", s[i].marks);
            found = 1;
        }
    }

    if (!found) {
        printf("No students scored more than 500.\n");
    }
}

int main() {
    struct Student students[10];

    readStudents(students, 10);
    displayTopStudents(students, 10);

    return 0;
}
