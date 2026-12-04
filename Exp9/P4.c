/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

struct Item updateItem(struct Item it, float addPrice, int addQty) {
    it.price += addPrice;
    it.quantity += addQty;
    return it;
}

int main() {
    struct Item it;
    printf("Enter item name, price, and quantity: ");
    scanf("%s %f %d", it.name, &it.price, &it.quantity);

    it = updateItem(it, 50.0, 5);
    printf("Updated Item -> Name: %s, Price: %.2f, Quantity: %d\n", it.name, it.price, it.quantity);
    return 0;
}
