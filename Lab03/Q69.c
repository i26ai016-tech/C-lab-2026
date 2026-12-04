#include <stdio.h>
struct Book { int id; char title[50]; float price; };
void readBook(struct Book *p) {
    printf("Enter book ID, title and price: ");
    scanf("%d", &p->id);
    scanf(" %49[^\n]", p->title);
    scanf("%f", &p->price);
}
void displayBook(struct Book *p) {
    printf("\nID: %d\nTitle: %s\nPrice: %.2f", p->id, p->title, p->price);
}
int main() {
    struct Book b;
    readBook(&b); displayBook(&b);
    return 0;
}
