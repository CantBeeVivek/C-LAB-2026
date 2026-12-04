#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &roll);
        getchar();

        printf("Name: ");
        fgets(name, sizeof(name), stdin);

        printf("Total Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "Roll No: %d\nName: %sTotal Marks: %.2f\n\n", roll, name, marks);
    }

    fclose(fp);
    printf("\nData written to SVNITSTUDENT.JAVA successfully.\n");

    return 0;
}