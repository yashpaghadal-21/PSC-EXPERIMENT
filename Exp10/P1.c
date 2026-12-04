/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>
#include <string.h>

union Book {
    int isbn;
    char title[50];
    float price;
};

int main() {
    union Book b;
    printf("Enter ISBN: ");
    scanf("%d", &b.isbn);
    printf("ISBN: %d\n", b.isbn);

    printf("Enter Title: ");
    scanf(" %[^\n]", b.title);
    printf("Title: %s\n", b.title);

    printf("Enter Price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);
    return 0;
}
