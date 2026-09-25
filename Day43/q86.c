/*
 * Q86: Check if a string is a palindrome.
 *
 * Sample Test Cases:
 * Input 1:
 * madam
 * Output 1:
 * Palindrome
 *
 * Input 2:
 * hello
 * Output 2:
 * Not palindrome
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    size_t l = 0, r = strlen(s);
    int ok = 1;
    if (r > 0) {
        r--;
        while (l < r) {
            if (s[l] != s[r]) {
                ok = 0;
                break;
            }
            l++;
            r--;
        }
    }
    printf("%s\n", ok ? "Palindrome" : "Not palindrome");
    return 0;
}
