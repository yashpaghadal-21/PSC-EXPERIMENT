/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

int main() {
    int a[10][10], n, isSym = 1;
    int *p = &a[0][0];

    printf("Enter order n of nxn matrix: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", (p + i * 10 + j));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (*(p + i * 10 + j) != *(p + j * 10 + i)) {
                isSym = 0;
                break;
            }
        }
    }
    if (isSym) printf("Matrix is symmetric.\n");
    else printf("Matrix is not symmetric.\n");
    return 0;
}
