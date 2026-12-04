/*
NAME: PAGHADAL YASH SHANTILAL
ROLLNO: IT138
*/
#include <stdio.h>

int main() {
    FILE *fp;
    int n, num, sum = 0, count = 0;

    fp = fopen("numbers.txt", "w");
    printf("How many numbers? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);

    fp = fopen("numbers.txt", "r");
    while (fscanf(fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(fp);

    printf("Average = %.2f\n", (float)sum / count);
    return 0;
}
