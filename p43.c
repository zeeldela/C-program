/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int a[3][3], b[3][3], c[3][3], i, j;
    int *p1 = &a[0][0], *p2 = &b[0][0], *p3 = &c[0][0];
    printf("Enter first matrix:\n");
    for (i = 0; i < 9; i++) scanf("%d", p1 + i);
    printf("Enter second matrix:\n");
    for (i = 0; i < 9; i++) scanf("%d", p2 + i);
    for (i = 0; i < 9; i++) *(p3 + i) = *(p1 + i) + *(p2 + i);
    printf("Sum matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) printf("%d ", *(*(c + i) + j));
        printf("\n");
    }
    return 0;
}
