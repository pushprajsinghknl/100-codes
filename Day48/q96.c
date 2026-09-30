/*
 * Q96: Reverse each word in a sentence without changing the word order.
 *
 * Sample Test Cases:
 * Input 1:
 * I love coding
 * Output 1:
 * I evol gnidoc
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

static void reverseSub(char *s, int l, int r) {
    while (l < r) {
        char t = s[l];
        s[l] = s[r];
        s[r] = t;
        l++;
        r--;
    }
}

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int i = 0;
    while (s[i] != '\0') {
        while (s[i] != '\0' && isspace((unsigned char)s[i])) i++;
        int start = i;
        while (s[i] != '\0' && !isspace((unsigned char)s[i])) i++;
        if (i > start) reverseSub(s, start, i - 1);
    }
    printf("%s\n", s);
    return 0;
}
