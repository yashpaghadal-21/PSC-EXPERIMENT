/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

union AgeDetail {
    char dob[15];
    int age_years;
    char status[20];
};

struct Person {
    char name[50];
    int category; // 1: Child, 2: Adult, 3: Aged
    union AgeDetail detail;
};

int main() {
    struct Person p[10];
    int current_year = 2026, birth_year, age;

    for (int i = 0; i < 10; i++) {
        printf("Enter Name and Birth Year for person %d: ", i + 1);
        scanf("%s %d", p[i].name, &birth_year);
        age = current_year - birth_year;

        if (age <= 18) {
            p[i].category = 1;
            printf("Enter full birth date (dd-mm-yyyy): ");
            scanf("%s", p[i].detail.dob);
        } else if (age <= 60) {
            p[i].category = 2;
            p[i].detail.age_years = age;
        } else {
            p[i].category = 3;
            sprintf(p[i].detail.status, "old person");
        }
    }

    printf("\nPerson Details:\n");
    for (int i = 0; i < 10; i++) {
        printf("%s: ", p[i].name);
        if (p[i].category == 1) printf("%s\n", p[i].detail.dob);
        else if (p[i].category == 2) printf("%d years\n", p[i].detail.age_years);
        else printf("%s\n", p[i].detail.status);
    }
    return 0;
}
