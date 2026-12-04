#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100], *p;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;
    while (*p != '\0') {
        char ch = tolower(*p);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
        p++;
    }

    printf("Number of vowels: %d\n", count);

    return 0;
}