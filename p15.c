/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int n, i;
    double a[100], sum = 0;
    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%lf", &a[i]);
        sum += a[i];
    }
    printf("Sum = %.2lf\nAverage = %.2lf\n", sum, sum / n);
    return 0;
}
