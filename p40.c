/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
struct Person {
    char name[50];
    int birthYear;
    union AgeInfo {
        int age;
        char birthDate[20];
    } info;
};
int main(void) {
    struct Person p[10];
    int i, currentYear = 2026;
    for (i = 0; i < 10; i++) {
        printf("Enter name and birth year for person %d: ", i + 1);
        scanf("%49s%d", p[i].name, &p[i].birthYear);
        p[i].info.age = currentYear - p[i].birthYear;
    }
    for (i = 0; i < 10; i++) {
        int age = currentYear - p[i].birthYear;
        printf("%s: ", p[i].name);
        if (age <= 18) {
            printf("Enter full birth date (dd-mm-yyyy): ");
            scanf("%19s", p[i].info.birthDate);
            printf("Birth date = %s\n", p[i].info.birthDate);
        } else if (age > 60) {
            printf("old person\n");
        } else {
            printf("Age = %d years\n", age);
        }
    }
    return 0;
}
