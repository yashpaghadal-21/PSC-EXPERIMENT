// NAME : PAGHADAL YASH SHANTILAL
// ROLL NO : IT138#include <stdio.h>

int main() {
    float f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);

    c = (f - 32) / 1.8;

    printf("Temperature in Celsius = %.2f\n", c);
    return 0;
}
