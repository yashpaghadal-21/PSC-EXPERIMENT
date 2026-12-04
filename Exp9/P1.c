/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int m1, m2, m3, total;
};

int main() {
    struct Student s[10];
    int i, max_idx = 0;

    for (i = 0; i < 10; i++) {
        printf("Enter ID, Name, and 3 marks for student %d: ", i + 1);
        scanf("%d %s %d %d %d", &s[i].id, s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        if (s[i].total > s[max_idx].total) max_idx = i;
    }

    printf("\nID\tName\tM1\tM2\tM3\tTotal\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n", s[i].id, s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    printf("\nHighest Total Student: %s (ID: %d, Total: %d)\n", s[max_idx].name, s[max_idx].id, s[max_idx].total);
    return 0;
}
