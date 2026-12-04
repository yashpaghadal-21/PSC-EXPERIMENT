// NAME : PAGHADAL YASH SHANTILAL
// ROLL NO : IT138
#include <stdio.h>

int main() {
    int total_sec, h, m, s, rem;
    printf("Enter total seconds: ");
    scanf("%d", &total_sec);

    h = total_sec / 3600;
    rem = total_sec % 3600;
    m = rem / 60;
    s = rem % 60;

    printf("%d:%d:%d\n", h, m, s);
    return 0;
}
