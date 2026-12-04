/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    double a, b;
    char op;
    printf("Enter expression (example: 10 + 5): ");
    scanf("%lf %c %lf", &a, &op, &b);
    switch (op) {
        case '+': printf("Result = %.2lf\n", a + b); break;
        case '-': printf("Result = %.2lf\n", a - b); break;
        case '*': printf("Result = %.2lf\n", a * b); break;
        case '/':
            if (b != 0) printf("Result = %.2lf\n", a / b);
            else printf("Division by zero is not allowed\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
