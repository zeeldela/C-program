/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
union Book {
    int isbn;
    char title[100];
    float price;
};
int main(void) {
    union Book book;
    int choice;
    printf("Enter 1 for ISBN, 2 for title, 3 for price: ");
    scanf("%d", &choice);
    if (choice == 1) {
        printf("Enter ISBN: ");
        scanf("%d", &book.isbn);
        printf("ISBN = %d\n", book.isbn);
    } else if (choice == 2) {
        printf("Enter title: ");
        scanf("%99s", book.title);
        printf("Title = %s\n", book.title);
    } else if (choice == 3) {
        printf("Enter price: ");
        scanf("%f", &book.price);
        printf("Price = %.2f\n", book.price);
    } else printf("Invalid choice\n");
    return 0;
}
