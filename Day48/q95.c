/*
 * Q95: Check if one string is a rotation of another.
 *
 * Sample Test Cases:
 * Input 1:
 * abcde
 * deabc
 * Output 1:
 * Rotation
 *
 * Input 2:
 * abc
 * acb
 * Output 2:
 * Not rotation
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[1000], s2[1000], doubled[2000];
    if (!fgets(s1, sizeof(s1), stdin)) return 1;
    if (!fgets(s2, sizeof(s2), stdin)) return 1;
    s1[strcspn(s1, "\r\n")] = '\0';
    s2[strcspn(s2, "\r\n")] = '\0';
    if (strlen(s1) != strlen(s2) || strlen(s1) == 0) {
        printf("%s\n", (strlen(s1) == 0 && strlen(s2) == 0) ? "Rotation" : "Not rotation");
        return 0;
    }
    strcpy(doubled, s1);
    strcat(doubled, s1);
    printf("%s\n", strstr(doubled, s2) ? "Rotation" : "Not rotation");
    return 0;
}
