/*
 * Q90: Toggle case of each character in a string.
 *
 * Sample Test Cases:
 * Input 1:
 * Hello
 * Output 1:
 * hELLO
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = (char)(s[i] - ('a' - 'A'));
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = (char)(s[i] + ('a' - 'A'));
        }
    }
    printf("%s\n", s);
    return 0;
}
