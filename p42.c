/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
void mystrcat(char *s, const char *t) {
    while (*s != '\0') s++;
    while ((*s++ = *t++) != '\0');
}
int main(void) {
    char s[200], t[100];
    printf("Enter first string: ");
    scanf("%99s", s);
    printf("Enter second string: ");
    scanf("%99s", t);
    mystrcat(s, t);
    printf("Concatenated string = %s\n", s);
    return 0;
}
