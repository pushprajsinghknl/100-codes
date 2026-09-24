/*
 * Q84: Convert a lowercase string to uppercase without using built-in functions.
 *
 * Sample Test Cases:
 * Input 1:
 * hello
 * Output 1:
 * HELLO
 */

#include <stdio.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '\n' || s[i] == '\r') {
            s[i] = '\0';
            break;
        }
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = (char)(s[i] - ('a' - 'A'));
        }
    }
    printf("%s\n", s);
    return 0;
}
