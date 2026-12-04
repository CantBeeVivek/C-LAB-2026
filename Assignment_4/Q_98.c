#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int **a, **b, **prod;

    printf("Enter rows and columns for Matrix 1: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix 2: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible.\n");
        return 1;
    }

    a = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++) a[i] = (int *)malloc(c1 * sizeof(int));

    b = (int **)malloc(r2 * sizeof(int *));
    for (i = 0; i < r2; i++) b[i] = (int *)malloc(c2 * sizeof(int));

    prod = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++) prod[i] = (int *)malloc(c2 * sizeof(int));

    printf("Enter elements of Matrix 1:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", (*(a + i) + j));

    printf("Enter elements of Matrix 2:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", (*(b + i) + j));

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            *(*(prod + i) + j) = 0;
            for (k = 0; k < c1; k++) {
                *(*(prod + i) + j) += (*(*(a + i) + k)) * (*(*(b + k) + j));
            }
        }
    }

    printf("\nProduct Matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", *(*(prod + i) + j));
        }
        printf("\n");
    }

    for (i = 0; i < r1; i++) free(a[i]);
    for (i = 0; i < r2; i++) free(b[i]);
    for (i = 0; i < r1; i++) free(prod[i]);
    free(a);
    free(b);
    free(prod);

    return 0;
}