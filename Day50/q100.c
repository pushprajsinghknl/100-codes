/*
 * Q100: Print all sub-strings of a string.
 *
 * Sample Test Cases:
 * Input 1:
 * abc
 * Output 1:
 * a,ab,abc,b,bc,c
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int n = (int)strlen(s);
    int first = 1;
    for (int i = 0; i < n; i++) {
        for (int len = 1; i + len <= n; len++) {
            if (!first) putchar(',');
            for (int k = 0; k < len; k++) putchar(s[i + k]);
            first = 0;
        }
    }
    putchar('\n');
    return 0;
}
