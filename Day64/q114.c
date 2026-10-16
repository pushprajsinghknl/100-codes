/*
 * Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
 *
 * Sample Test Cases:
 * Input 1:
 * s = "abcabcbb"
 * Output 1:
 * 3
 *
 * Input 2:
 * s = "bbbbb"
 * Output 2:
 * 1
 *
 * Input 3:
 * s = "pwwkew"
 * Output 3:
 * 3
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[10000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int lastSeen[256];
    for (int i = 0; i < 256; i++) lastSeen[i] = -1;
    int start = 0, best = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (lastSeen[c] >= start) {
            start = lastSeen[c] + 1;
        }
        lastSeen[c] = i;
        int len = i - start + 1;
        if (len > best) best = len;
    }
    printf("%d\n", best);
    return 0;
}
