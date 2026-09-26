/*
 * Q88: Replace spaces with hyphens in a string.
 *
 * Sample Test Cases:
 * Input 1:
 * hello world
 * Output 1:
 * hello-world
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') s[i] = '-';
    }
    printf("%s\n", s);
    return 0;
}
