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
    int i, j, palindrome = 1;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    j = (int)strlen(s) - 1;
    for (i = 0; i < j; i++, j--)
        if (s[i] != s[j]) { palindrome = 0; break; }
    if (palindrome) printf("Palindrome\n");
    else printf("Not a palindrome\n");
    return 0;
}
