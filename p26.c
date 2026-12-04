/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[20][100], temp[100];
    int n, i, j;
    printf("Enter number of strings (1-20): ");
    scanf("%d", &n);
    if (n < 1 || n > 20) return 0;
    for (i = 0; i < n; i++) scanf("%99s", s[i]);
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(s[j], s[j + 1]) > 0) {
                strcpy(temp, s[j]);
                strcpy(s[j], s[j + 1]);
                strcpy(s[j + 1], temp);
            }
    for (i = 0; i < n; i++) printf("%s\n", s[i]);
    return 0;
}
