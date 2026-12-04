/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
struct Student { char name[50]; int id; float percentage; };
int main(void) {
    struct Student s[100], *p = s, *highest;
    int n, i;
    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++) {
        printf("Enter name, id and percentage: ");
        scanf("%49s%d%f", (p + i)->name, &(p + i)->id, &(p + i)->percentage);
    }
    highest = p;
    for (i = 1; i < n; i++)
        if ((p + i)->percentage > highest->percentage) highest = p + i;
    printf("Highest percentage student:\nName = %s\nID = %d\nPercentage = %.2f\n",
           highest->name, highest->id, highest->percentage);
    return 0;
}
