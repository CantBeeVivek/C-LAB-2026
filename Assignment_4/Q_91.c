// WRITE A PROGRAM TO CALCULATE THE SQUARE AND CUBE OF AN ENTERED NUMBER USING POINTER OF A VARIABLE CONTAINING THE ENTERED NUMBER.
#include <stdio.h>
int main(){
    
    int n;
    int *ptr;
    
    printf("Enter the number : ");
    scanf("%d",&n);
    ptr=&n;
    printf("The square of the number is : %d\n",*ptr* *ptr);
    printf("The cube of the number is : %d\n",*ptr * *ptr * *ptr);
}