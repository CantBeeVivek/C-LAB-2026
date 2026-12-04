#include <stdio.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    float price;
};

void readBook(struct Book *b) {
    printf("Enter Book ID: ");
    scanf("%d", &b->id);
    getchar();

    printf("Enter Book Title: ");
    fgets(b->title, sizeof(b->title), stdin);

    printf("Enter Author Name: ");
    fgets(b->author, sizeof(b->author), stdin);

    printf("Enter Price: ");
    scanf("%f", &b->price);
}

void displayBook(const struct Book *b) {
    printf("\n--- Book Details ---\n");
    printf("ID     : %d\n", b->id);
    printf("Title  : %s", b->title);
    printf("Author : %s", b->author);
    printf("Price  : %.2f\n", b->price);
}

int main() {
    struct Book myBook;

    readBook(&myBook);
    displayBook(&myBook);

    return 0;
}
