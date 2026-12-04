/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
void totalAmount(double p, double r, int n) {
    int i;
    double amount = p;
    for (i = 0; i < n; i++) amount *= (1 + r);
    printf("Total amount = %.2lf\n", amount);
}
int main(void) {
    double p, r;
    int n;
    printf("Enter principal, rate (in decimal), and period: ");
    scanf("%lf%lf%d", &p, &r, &n);
    totalAmount(p, r, n);
    return 0;
}
