#include <stdio.h>
int main()
{
    int marks[5],i,total=0;
    float average;
    printf("Enter marks of five subjects:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&marks[i]);
        total+=marks[i];
    }
    average=total/5.0;
    printf("Total Marks: %d\n",total);
    printf("Average Marks: %.2f\n",average);
    
    if(average>=60)
        printf("Division: First Division\n");
    else if(average>=50)
        printf("Division: Second Division\n");
    else if(average>=40)
        printf("Division: Third Division\n");
    else
        printf("Division: Fail\n");
    
    return 0;
}
