/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int n, i, prime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n <= 1) prime = 0;
    for (i = 2; i <= n / i && prime; i++)
        if (n % i == 0) prime = 0;
    if (prime) printf("Prime number\n");
    else printf("Not a prime number\n");
    return 0;
}
