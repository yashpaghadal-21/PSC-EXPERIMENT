// NAME : PAGHADAL YASH SHANTILAL
// ROLL NO : IT138
#include <stdio.h>
#include <string.h>

int main() {
    char mainStr[100], subStr[50];
    int i, j, found = -1;

    printf("Enter the main string: ");
    fgets(mainStr, sizeof(mainStr), stdin);
    mainStr[strcspn(mainStr, "\n")] = '\0';

    printf("Enter the substring to search: ");
    fgets(subStr, sizeof(subStr), stdin);
    subStr[strcspn(subStr, "\n")] = '\0';

    for (i = 0; mainStr[i] != '\0'; i++) {
        for (j = 0; subStr[j] != '\0'; j++) {
            if (mainStr[i + j] != subStr[j]) {
                break;
            }
        }
        if (subStr[j] == '\0') {
            found = i; // 0-based starting index
            break;
        }
    }

    if (found != -1) {
        printf("Pattern found at index: %d (Position: %d)\n", found, found + 1);
    } else {
        printf("Pattern not found in the main string.\n");
    }

    return 0;
}
