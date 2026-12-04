// NAME: PAGHADAL YASH SHANTILAL
// ROLLNO: IT138

#include <stdio.h>

int main() {
    int n, i, minIdx = 0, maxIdx = 0, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 1; i < n; i++) {
        if (arr[i] < arr[minIdx]) {
            minIdx = i;
        }
        if (arr[i] > arr[maxIdx]) {
            maxIdx = i;
        }
    }

    printf("Minimum number: %d\n", arr[minIdx]);
    printf("Maximum number: %d\n", arr[maxIdx]);

    // Swapping minimum and maximum elements
    temp = arr[minIdx];
    arr[minIdx] = arr[maxIdx];
    arr[maxIdx] = temp;

    printf("Array after swapping Minimum and Maximum:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
