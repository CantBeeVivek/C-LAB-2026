// WRITE A PROGRAM TO COPY ELEMENT OF ONE ARRAY TO ANOTHER ARRAY USING POINTERS. 
#include <stdio.h>
int main(){
    int arr1[100], arr2[100], n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr1[i]);
    }
    int *p,*q;
    p=arr1;
    q=arr2;
    for(int i=0; i<n; i++){
        *(q+i) = *(p+i);
    }

    printf("Copied array: ");
    for(int i=0; i<n; i++){
        printf("%d ", arr2[i]);
    }
    return 0;
}