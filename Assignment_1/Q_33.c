#include <stdio.h>

int main() {
    int n, i;
    float num, max, min;

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    printf("Enter number 1: ");
    scanf("%f", &num);
    max = min = num;

    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%f", &num);

        if (num > max) {
            max = num;
        }
        if (num < min) {
            min = num;
        }
    }

    printf("Maximum: %.2f\n", max);
    printf("Minimum: %.2f\n", min);

    return 0;
}
