/*
 * Q97: Print the initials of a name.
 *
 * Sample Test Cases:
 * Input 1:
 * John Doe
 * Output 1:
 * J.D.
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int i = 0;
    while (s[i] != '\0') {
        while (s[i] != '\0' && isspace((unsigned char)s[i])) i++;
        if (s[i] != '\0') {
            printf("%c.", (char)toupper((unsigned char)s[i]));
            while (s[i] != '\0' && !isspace((unsigned char)s[i])) i++;
        }
    }
    putchar('\n');
    return 0;
}
