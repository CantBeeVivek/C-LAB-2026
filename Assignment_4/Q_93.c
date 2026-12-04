// WRITE A C PROGRAM USING POINTER TO COUNT THE NUMBERS OF WORDS IN A GIVEN STRING.
#include <stdio.h>

int main()
{
    char s[100], *p;
    int count = 0, inWord = 0;
    p = s;

    printf("Enter the string: ");
    fgets(s, sizeof(s), stdin);

    while (*p != '\0')
    {
        if (*p == ' ' || *p == ',' || *p == '.' || *p == '\n' || *p == '\t')
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            inWord = 1;
            count++;
        }
        p++;
    }

    printf("Number Of Words: %d\n", count);
    return 0;
}