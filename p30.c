/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
int main(void) {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf%lf", &a, &b);
    printf("Addition = %.2lf\n", add(a, b));
    printf("Subtraction = %.2lf\n", subtract(a, b));
    printf("Multiplication = %.2lf\n", multiply(a, b));
    if (b != 0) printf("Division = %.2lf\n", divide(a, b));
    else printf("Division by zero is not allowed\n");
    return 0;
}
