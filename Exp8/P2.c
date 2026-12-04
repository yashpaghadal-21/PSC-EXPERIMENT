/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

int dsum(int n) {
    if (n == 0) return 0;
    return (n % 10) + dsum(n / 10);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Sum of digits = %d\n", dsum(n));
    return 0;
}
