/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int total, years, months, days;
    printf("Enter total number of days: ");
    scanf("%d", &total);
    years = total / 360;
    total %= 360;
    months = total / 30;
    days = total % 30;
    printf("Years = %d\nMonths = %d\nDays = %d\n", years, months, days);
    return 0;
}
