// WRITE A C PROGRAM USING POINTERS TO FIND THE BIGGEST OF GIVEN LIST OF N INTEGERS.
#include <stdio.h>
#include <limits.h>
int main(){
    int nums[100],max;
    int *ptr,*maxp;
    ptr=nums;
    max = INT_MIN;
    maxp = &max;
    int i,n;
    printf("Enter the number of integers to enter : ");
    scanf("%d",&n);
    for(i=0; i<n; i++){
        scanf("%d",(ptr + i));
    }
    for(; ptr< nums +n ; ptr++ ){
        if(*ptr > *maxp){
            *maxp = *ptr;
        }
    }
    printf("The largets number out of the given integers are %d", *maxp);

}