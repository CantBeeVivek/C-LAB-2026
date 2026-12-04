#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &roll);
    getchar();

    printf("Enter Name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter Total Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "Roll No: %d\nName: %sTotal Marks: %.2f\n\n", roll, name, marks);

    fclose(fp);
    printf("Data appended to SVNITSTUDENT.DAT successfully.\n");

    return 0;
}