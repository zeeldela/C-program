/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
struct Student {
    int id;
    char name[50];
    float m1, m2, m3, total;
};
int main(void) {
    struct Student s[10];
    int i, highest = 0;
    for (i = 0; i < 10; i++) {
        printf("Enter id, name and three subject marks for student %d: ", i + 1);
        scanf("%d%49s%f%f%f", &s[i].id, s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        if (s[i].total > s[highest].total || i == 0) highest = i;
    }
    printf("\nID\tName\tTotal\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%s\t%.2f\n", s[i].id, s[i].name, s[i].total);
    printf("Highest total: %d %s %.2f\n", s[highest].id, s[highest].name, s[highest].total);
    return 0;
}
