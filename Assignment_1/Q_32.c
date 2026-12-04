#include <stdio.h>
#include <limits.h>
int main() {
    
    int n, i, max, second_max;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    if (n < 2) {
        printf("Please enter at least two numbers.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = second_max = INT_MIN;

    for (i = 0; i < n; i++) {
        if (arr[i] > max) {
            second_max = max;
            max = arr[i];
        } else if (arr[i] > second_max && arr[i] != max) {
            second_max = arr[i];
        }
    }

    printf("Maximum number: %d\n", max);
    printf("Second maximum number: %d\n", second_max);

    return 0;
}
