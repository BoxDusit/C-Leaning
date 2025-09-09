#include <stdio.h>

int main() {
    int i, k;
    float num, sum = 0, avg;

    printf("Program Kuy to average number\n\n");
    printf("*******************************************\n\n");

    printf("Enter the Kuy of values: ");
    scanf("%d", &k);
    printf("----------------------------------\n");

    for (i = 1; i <= k; i++) {
        printf("Enter number %d: ", i);
        scanf("%f", &num);
        sum += num;
    }

    avg = sum / k;

    printf("----------------------------------\n");
    printf("Average kuy number is %.2f\n", avg);
    printf("---------------------------------\n\n");
    printf("\n--------------------------------------------------");
    printf("\n|                  Hamguyai                       |");
    printf("\n|                  Makkkkkk                       |");
    printf("\n-------------------------------------------------");

    return 0;
}
