/*
 * Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.
 *
 * Sample Test Cases:
 * Input 1:
 * File: text.txt (Content: Welcome to C language)
 * Output 1:
 * Vowels: 8
 * Consonants: 10
 */

#include <ctype.h>
#include <stdio.h>

int main(void) {
    FILE *fp = fopen("text.txt", "r");
    if (!fp) {
        printf("Error: Could not open text.txt\n");
        return 1;
    }
    int vowels = 0, consonants = 0;
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        if (isalpha((unsigned char)ch)) {
            char l = (char)tolower((unsigned char)ch);
            if (l == 'a' || l == 'e' || l == 'i' || l == 'o' || l == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    fclose(fp);
    printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    return 0;
}
