/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], c[3][3];
    int *p1 = &a[0][0], *p2 = &b[0][0], *p3 = &c[0][0];

    printf("Enter first 3x3 matrix:\n");
    for (int i = 0; i < 9; i++) scanf("%d", (p1 + i));

    printf("Enter second 3x3 matrix:\n");
    for (int i = 0; i < 9; i++) scanf("%d", (p2 + i));

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            *(p3 + i * 3 + j) = *(p1 + i * 3 + j) + *(p2 + i * 3 + j);
        }
    }

    printf("Sum Matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", *(p3 + i * 3 + j));
        printf("\n");
    }
    return 0;
}
