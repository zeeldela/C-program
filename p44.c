/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int *maximum(int a[], int n) {
    int i, *max = &a[0];
    for (i = 1; i < n; i++)
        if (a[i] > *max) max = &a[i];
    return max;
}
int main(void) {
    int a[100], n, i, *max;
    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    max = maximum(a, n);
    printf("Maximum = %d\n", *max);
    return 0;
}
