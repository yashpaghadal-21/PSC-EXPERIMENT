/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

int* findMax(int *arr, int n) {
    int *max = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *max) {
            max = (arr + i);
        }
    }
    return max;
}

int main() {
    int arr[100], n;
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    int *maxPtr = findMax(arr, n);
    printf("Maximum number = %d\n", *maxPtr);
    return 0;
}
