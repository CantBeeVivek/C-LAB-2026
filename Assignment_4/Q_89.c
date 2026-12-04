// WRITE A PROGRAM  TO COPY  ONE ARRAY INTO ANOTHER ARRAY .ORDER OF ELEMENTS OF SECOND ARRAY SHOULD BE OPPOSITE TO FIRST ARRAY. 
#include <stdio.h>
int main(){
    int arr1[100], arr2[100], n;
    int *p,*q;
    p=arr1;
    q=arr2;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr1[i]);
    }
    for(int i=0; i<n; i++){
        *(q+i) = *(p+n-i-1);
    }
    printf("Copied array in reverse order: ");
    for(int i=0; i<n; i++){
        printf("%d ", arr2[i]);
    }
    return 0;
}