/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
struct Product { int id; char name[50]; float price; };
int main(void) {
    struct Product p[100];
    int n, i, key, found = 0;
    printf("Enter number of products: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++) {
        printf("Enter product id, name and price: ");
        scanf("%d%49s%f", &p[i].id, p[i].name, &p[i].price);
    }
    printf("Enter product id to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
        if (p[i].id == key) {
            printf("Name = %s\nPrice = %.2f\n", p[i].name, p[i].price);
            found = 1;
            break;
        }
    if (!found) printf("Product not found\n");
    return 0;
}
