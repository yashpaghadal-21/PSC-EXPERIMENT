/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Product p[5], temp;
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter Product ID, Name, Price: ");
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    for (i = 0; i < 4; i++) {
        for (j = i + 1; j < 5; j++) {
            if (strcmp(p[i].name, p[j].name) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nSorted Products:\n");
    for (i = 0; i < 5; i++) {
        printf("%d\t%s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    }
    return 0;
}
