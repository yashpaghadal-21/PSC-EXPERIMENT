/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    struct Student s[50], *ptr, *topper;
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    ptr = s;
    topper = s;
    for (int i = 0; i < n; i++) {
        printf("Enter Name, ID, Percentage: ");
        scanf("%s %d %f", (ptr + i)->name, &(ptr + i)->id, &(ptr + i)->percentage);
        if ((ptr + i)->percentage > topper->percentage) {
            topper = (ptr + i);
        }
    }
    printf("Topper -> Name: %s, ID: %d, Percentage: %.2f%%\n", topper->name, topper->id, topper->percentage);
    return 0;
}
