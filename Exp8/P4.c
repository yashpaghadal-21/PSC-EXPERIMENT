/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>
#include <string.h>

void appendLastThree(char s1[], char s2[]) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    if (len2 >= 3) {
        for (int i = 0; i < 3; i++) {
            s1[len1 + i] = s2[len2 - 3 + i];
        }
        s1[len1 + 3] = '\0';
    }
}

int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string (min 3 chars): ");
    scanf("%s", s2);
    appendLastThree(s1, s2);
    printf("Resultant string: %s\n", s1);
    return 0;
}
