/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    float marks;
    printf("Enter marks: ");
    scanf("%f", &marks);
    if (marks > 80)
        printf("Grade = A\n");
    else if (marks >= 61)
        printf("Grade = B\n");
    else if (marks >= 51)
        printf("Grade = C\n");
    else if (marks >= 41)
        printf("Grade = D\n");
    else if (marks >= 35)
        printf("Grade = E\n");
    else if (marks >= 0)
        printf("Grade = F\n");
    else
        printf("Invalid marks\n");
    return 0;
}
