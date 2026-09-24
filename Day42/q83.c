/*
 * Q83: Count vowels and consonants in a string.
 *
 * Sample Test Cases:
 * Input 1:
 * hello
 * Output 1:
 * Vowels=2, Consonants=3
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int vowels = 0, consonants = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            char l = (char)tolower(c);
            if (l == 'a' || l == 'e' || l == 'i' || l == 'o' || l == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);
    return 0;
}
