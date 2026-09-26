/*
 * Q87: Count spaces, digits, and special characters in a string.
 *
 * Sample Test Cases:
 * Input 1:
 * a b1&2
 * Output 1:
 * Spaces=1, Digits=2, Special=1
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int spaces = 0, digits = 0, special = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c == ' ') {
            spaces++;
        } else if (isdigit(c)) {
            digits++;
        } else if (!isalpha(c)) {
            special++;
        }
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);
    return 0;
}
