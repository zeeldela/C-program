/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
double power(double x, int y) {
    if (y == 0) return 1;
    if (y < 0) return 1.0 / power(x, -y);
    return x * power(x, y - 1);
}
int main(void) {
    double x;
    int y;
    printf("Enter base and integer exponent: ");
    scanf("%lf%d", &x, &y);
    printf("Result = %.6lf\n", power(x, y));
    return 0;
}
