/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int a[101], n, i, pos, value;
    printf("Enter number of elements (0-100): ");
    scanf("%d", &n);
    if (n < 0 || n >= 100) return 0;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter index (0 to %d) and value: ", n);
    scanf("%d%d", &pos, &value);
    if (pos < 0 || pos > n) {
        printf("Invalid index\n");
        return 0;
    }
    for (i = n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = value;
    n++;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
