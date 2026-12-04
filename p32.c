/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int sumDigits(int n) {
    if (n < 0) n = -n;
    if (n == 0) return 0;
    return n % 10 + sumDigits(n / 10);
}
int main(void) {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Sum of digits = %d\n", sumDigits(n));
    return 0;
}
