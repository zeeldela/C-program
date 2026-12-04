/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int i, j;
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("*");
        printf("\t\t");
        for (j = 1; j <= i; j++) printf("%d", j);
        printf("\n");
    }
    printf("\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 5 - i; j++) printf(" ");
        for (j = 1; j <= i; j++) printf("*");
        printf("\t\t");
        for (j = 1; j <= i; j++) printf("%d", i);
        printf("\n");
    }
    return 0;
}
