#include <stdio.h>
#include <string.h>

struct Employee {
    int empNo;
    char empName[50];
    float basicPay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;

    printf("Enter number of employees (1 to 50): ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);

        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->empNo);
        while (getchar() != '\n');

        printf("Employee Name: ");
        fgets((ptr + i)->empName, sizeof((ptr + i)->empName), stdin);
        (ptr + i)->empName[strcspn((ptr + i)->empName, "\n")] = '\0';

        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basicPay);
    }

    printf("\n--- Employee List ---\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee Number : %d\n", (ptr + i)->empNo);
        printf("Employee Name   : %s\n", (ptr + i)->empName);
        printf("Basic Pay       : %.2f\n", (ptr + i)->basicPay);
    }

    return 0;
}