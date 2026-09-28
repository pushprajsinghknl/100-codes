/*
 * Q91: Remove all vowels from a string.
 *
 * Sample Test Cases:
 * Input 1:
 * education
 * Output 1:
 * dctn
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000], out[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        char l = (char)tolower((unsigned char)s[i]);
        if (l != 'a' && l != 'e' && l != 'i' && l != 'o' && l != 'u') {
            out[j++] = s[i];
        }
    }
    out[j] = '\0';
    printf("%s\n", out);
    return 0;
}
