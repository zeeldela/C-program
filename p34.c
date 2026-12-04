/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
#include <string.h>
void appendLastThree(char first[], const char second[]) {
    int len = (int)strlen(second);
    const char *part = second + (len > 3 ? len - 3 : 0);
    strcat(first, part);
}
int main(void) {
    char first[200], second[100];
    printf("Enter first string (max 90 characters): ");
    scanf("%89s", first);
    printf("Enter second string: ");
    scanf("%99s", second);
    appendLastThree(first, second);
    printf("Result = %s\n", first);
    return 0;
}
