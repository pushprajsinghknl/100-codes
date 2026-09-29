/*
 * Q94: Find the longest word in a sentence.
 *
 * Sample Test Cases:
 * Input 1:
 * I love programming
 * Output 1:
 * programming
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int bestStart = 0, bestLen = 0;
    int i = 0;
    while (s[i] != '\0') {
        while (s[i] != '\0' && isspace((unsigned char)s[i])) i++;
        int start = i;
        while (s[i] != '\0' && !isspace((unsigned char)s[i])) i++;
        int len = i - start;
        if (len > bestLen) {
            bestLen = len;
            bestStart = start;
        }
    }
    for (int k = 0; k < bestLen; k++) {
        putchar(s[bestStart + k]);
    }
    putchar('\n');
    return 0;
}
