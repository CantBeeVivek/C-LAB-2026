#include <stdio.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    float price;
};

struct Book readBook() {
    struct Book b;
    printf("Enter Book ID: ");
    scanf("%d", &b.id);
    getchar();

    printf("Enter Book Title: ");
    fgets(b.title, sizeof(b.title), stdin);

    printf("Enter Author Name: ");
    fgets(b.author, sizeof(b.author), stdin);

    printf("Enter Price: ");
    scanf("%f", &b.price);

    return b;
}

void displayBook(struct Book b) {
    printf("\n--- Book Details ---\n");
    printf("ID     : %d\n", b.id);
    printf("Title  : %s", b.title);
    printf("Author : %s", b.author);
    printf("Price  : %.2f\n", b.price);
}

int main() {
    struct Book myBook;

    myBook = readBook();
    displayBook(myBook);

    return 0;
}
