/*
 * Q93: Check if two strings are anagrams of each other.
 *
 * Sample Test Cases:
 * Input 1:
 * listen
 * silent
 * Output 1:
 * Anagrams
 *
 * Input 2:
 * hello
 * world
 * Output 2:
 * Not anagrams
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[1000], s2[1000];
    if (!fgets(s1, sizeof(s1), stdin)) return 1;
    if (!fgets(s2, sizeof(s2), stdin)) return 1;
    s1[strcspn(s1, "\r\n")] = '\0';
    s2[strcspn(s2, "\r\n")] = '\0';
    if (strlen(s1) != strlen(s2)) {
        printf("Not anagrams\n");
        return 0;
    }
    int count[256] = {0};
    for (size_t i = 0; s1[i] != '\0'; i++) {
        count[(unsigned char)s1[i]]++;
        count[(unsigned char)s2[i]]--;
    }
    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            printf("Not anagrams\n");
            return 0;
        }
    }
    printf("Anagrams\n");
    return 0;
}
