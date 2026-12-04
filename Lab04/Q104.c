#include <stdio.h>
enum Color { RED=1, GREEN, BLUE, WHITE, BLACK };
int main() {
    enum Color c;
    int choice;
    printf("1.Red  2.Green  3.Blue  4.White  5.Black\nEnter choice: ");
    scanf("%d",&choice);
    c=(enum Color)choice;
    switch(c) {
        case RED:   printf("RED: #FF0000"); break;
        case GREEN: printf("GREEN: #008000"); break;
        case BLUE:  printf("BLUE: #0000FF"); break;
        case WHITE: printf("WHITE: #FFFFFF"); break;
        case BLACK: printf("BLACK: #000000"); break;
        default: printf("Invalid choice");
    }
    return 0;
}

