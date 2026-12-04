#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0, factorial = 1.0;

    printf("Enter the number of terms (N): ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        factorial *= i;          // Calculates i!
        sum += i / factorial;    // Adds i/i! to the total sum

        // Prints the series format
        if (i < n) {
            printf("%d/%d! + ", i, i);
        } else {
            printf("%d/%d!", i, i);
        }
    }

    printf("\nSum = %.4lf\n", sum);

    return 0;
}
