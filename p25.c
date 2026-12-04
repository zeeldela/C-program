/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200];
    int i, len;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    len = (int)strlen(s);
    printf("Reverse = ");
    for (i = len - 1; i >= 0; i--) putchar(s[i]);
    printf("\n");
    return 0;
}
