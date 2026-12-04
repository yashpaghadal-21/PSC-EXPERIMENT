/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

void calculateAmount(float p, float r, int n) {
    float total_amount = p;
    for (int i = 0; i < n; i++) {
        total_amount = total_amount * (1 + r);
    }
    printf("Total Amount = %.2f\n", total_amount);
}

int main() {
    float p, r;
    int n;
    printf("Enter p, r, and n: ");
    scanf("%f %f %d", &p, &r, &n);
    calculateAmount(p, r, n);
    return 0;
}
