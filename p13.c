/*
Name : Zeel Dela
Roll : IT-141
Batch : F3
Sem : 1
*/
#include <stdio.h>
int main(void) {
    int ch, blanks = 0, tabs = 0, newlines = 0;
    printf("Enter text (press Ctrl+D on Linux or Ctrl+Z then Enter on Windows to finish):\n");
    while ((ch = getchar()) != EOF) {
        if (ch == ' ') blanks++;
        else if (ch == '\t') tabs++;
        else if (ch == '\n') newlines++;
    }
    printf("Blanks = %d\nTabs = %d\nNewlines = %d\n", blanks, tabs, newlines);
    return 0;
}
