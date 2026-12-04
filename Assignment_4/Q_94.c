#include <stdio.h>
#include <string.h>

int main() {
    char st[100], rev[100];
    char *p1, *p2;
    int len;

    printf("Enter a string: ");
    fgets(st, sizeof(st), stdin);
    st[strcspn(st, "\n")] = '\0';

    len = strlen(st);
    p1 = st + len - 1;
    p2 = rev;

    while (len > 0) {
        *p2 = *p1;
        p1--;
        p2++;
        len--;
    }
    *p2 = '\0';

    printf("Reversed string: %s\n", rev);

    return 0;
}