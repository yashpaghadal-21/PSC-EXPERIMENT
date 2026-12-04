// NAME : PAGHADAL YASH SHANTILAL
// ROLL NO : IT138
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0) {
        printf("%d is a POSITIVE number.\n", num);
    } else if (num < 0) {
        printf("%d is a NEGATIVE number.\n", num);
    } else {
        printf("The number is ZERO.\n");
    }

    return 0;
}
