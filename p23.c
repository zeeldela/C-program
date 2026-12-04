/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
#include <string.h>
int main(void) {
    char text[200], pattern[100];
    int i, j, found = -1;
    printf("Enter main string: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter pattern: ");
    fgets(pattern, sizeof(pattern), stdin);
    text[strcspn(text, "\n")] = '\0';
    pattern[strcspn(pattern, "\n")] = '\0';
    for (i = 0; text[i] != '\0'; i++) {
        for (j = 0; pattern[j] != '\0' && text[i + j] == pattern[j]; j++);
        if (pattern[j] == '\0') { found = i; break; }
    }
    if (found >= 0) printf("Pattern found at index %d\n", found);
    else printf("Pattern not found\n");
    return 0;
}
