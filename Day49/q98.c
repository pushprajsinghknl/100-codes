/*
 * Q98: Print initials of a name with the surname displayed in full.
 *
 * Sample Test Cases:
 * Input 1:
 * John David Doe
 * Output 1:
 * J.D. Doe
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    char *words[100];
    int count = 0;
    char *tok = strtok(s, " \t");
    while (tok && count < 100) {
        words[count++] = tok;
        tok = strtok(NULL, " \t");
    }
    if (count == 0) return 0;
    for (int i = 0; i < count - 1; i++) {
        printf("%c.", (char)toupper((unsigned char)words[i][0]));
    }
    if (count > 1) putchar(' ');
    printf("%s\n", words[count - 1]);
    return 0;
}
