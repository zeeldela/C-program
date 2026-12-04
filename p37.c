/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
#include <string.h>
struct Product { int id; char name[50]; float price; };
int main(void) {
    struct Product p[100], temp;
    int n, i, j;
    printf("Enter number of products: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++)
        scanf("%d%49s%f", &p[i].id, p[i].name, &p[i].price);
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j]; p[j] = p[j + 1]; p[j + 1] = temp;
            }
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    return 0;
}
