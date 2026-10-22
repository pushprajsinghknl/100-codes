/*
 * Q120: Write a program to take a string input. Change it to sentence case.
 *
 * Sample Test Cases:
 * Input 1:
 * str = I am trying to build logic.
 * Output 1:
 * I Am Trying To Build Logic
 *
 * Input 2:
 * str = The classes are supposed to start early.
 * Output 2:
 * The Classes Are Supposed To Start Early.
 *
 * Input 3:
 * str = We are going to look at 26 different test cases.
 * Output 3:
 * We Are Going To Look At 26 Different Test Cases.
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int newWord = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isspace(c)) {
            newWord = 1;
        } else if (newWord) {
            s[i] = (char)toupper(c);
            newWord = 0;
        } else {
            s[i] = (char)tolower(c);
        }
    }
    printf("%s\n", s);
    return 0;
}
