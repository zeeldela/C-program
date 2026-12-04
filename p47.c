/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, i, *a, sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0) return 0;
    a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", a + i);
        sum += *(a + i);
    }
    printf("Elements: ");
    for (i = 0; i < n; i++) printf("%d ", *(a + i));
    printf("\nSum = %d\n", sum);
    free(a);
    return 0;
}
