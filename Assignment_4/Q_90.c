// WRITE A PROGRAM TO FIND LENGTH OF A GIVEN STRING INCLUDING AND EXCLUDING SPACES USING POINTERS. 
#include <stdio.h>
int main(){
    char str1[100];
    char *ptr1;
    ptr1 = str1;
    int i,str_withspace=0, str_withoutspace=0;
    printf("Enter the string\n");
    fgets(str1, sizeof(str1), stdin);
    for(; *ptr1!= '\n' && *ptr1 !='\0'; ptr1++){
        if(*ptr1!=' '){
            str_withoutspace++;
        }
        str_withspace++;
    }
    printf("Length of string excluding spaces : %d\n",str_withoutspace);
    printf("Length of string including spaces : %d\n",str_withspace);
    
}