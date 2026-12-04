
#include <stdio.h>
struct Book { int id; char title[50]; float price; };
void readBook(struct Book *b) {
    printf("Enter book ID, title and price: ");
    scanf("%d", &b->id);
    scanf(" %49[^\n]", b->title);
    scanf("%f", &b->price);
}
void displayBook(struct Book b) {
    printf("\nID: %d\nTitle: %s\nPrice: %.2f", b.id, b.title, b.price);
}
int main() {
    struct Book b;
    readBook(&b); displayBook(b);
    return 0;
}
