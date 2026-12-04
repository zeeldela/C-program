/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
struct Item { char name[50]; float price; int quantity; };
void update(struct Item *item, float price, int quantity) {
    item->price = price;
    item->quantity = quantity;
}
int main(void) {
    struct Item item;
    float newPrice;
    int newQuantity;
    printf("Enter item name, price and quantity: ");
    scanf("%49s%f%d", item.name, &item.price, &item.quantity);
    printf("Enter updated price and quantity: ");
    scanf("%f%d", &newPrice, &newQuantity);
    update(&item, newPrice, newQuantity);
    printf("Updated item: %s %.2f %d\n", item.name, item.price, item.quantity);
    return 0;
}
