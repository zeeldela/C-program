/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int a[20][20], n, i, j, symmetric = 1;
    printf("Enter order of square matrix (1-20): ");
    scanf("%d", &n);
    if (n < 1 || n > 20) return 0;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", (*(a + i) + j));
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (*(*(a + i) + j) != *(*(a + j) + i)) symmetric = 0;
    if (symmetric) printf("Matrix is symmetric\n");
    else printf("Matrix is not symmetric\n");
    return 0;
}
