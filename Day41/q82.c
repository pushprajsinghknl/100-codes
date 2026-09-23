/*
 * Q82: Print each character of a string on a new line.
 *
 * Sample Test Cases:
 * Input 1:
 * Hi
 * Output 1:
 * H
 * i
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    for (int i = 0; s[i] != '\0'; i++) {
        printf("%c\n", s[i]);
    }
    return 0;
}
