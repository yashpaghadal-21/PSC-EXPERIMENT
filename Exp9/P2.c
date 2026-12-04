/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Product p[5];
    int i, search_id, found = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter Product ID, Name, Price: ");
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("Enter Product ID to search: ");
    scanf("%d", &search_id);

    for (i = 0; i < 5; i++) {
        if (p[i].id == search_id) {
            printf("Found -> Name: %s, Price: %.2f\n", p[i].name, p[i].price);
            found = 1;
            break;
        }
    }
    if (!found) printf("Product not found.\n");
    return 0;
}
