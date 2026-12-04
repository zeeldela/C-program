/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n == 0)
        printf("Number is zero\n");
    else if (n > 0)
        printf("Number is positive\n");
    else
        printf("Number is negative\n");
    return 0;
}
