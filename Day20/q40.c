/*
 * Q40: Write a program to find the 1â€™s complement of a binary number and print it.
 *
 * Sample Test Cases:
 * Input 1:
 * 1010
 * Output 1:
 * 0101
 *
 * Input 2:
 * 1111
 * Output 2:
 * 0000
 */

#include <stdio.h>

int main(void) {
    char bin[256];
    if (scanf("%255s", bin) != 1) return 1;
    for (int i = 0; bin[i] != '\0'; i++) {
        if (bin[i] == '0') bin[i] = '1';
        else if (bin[i] == '1') bin[i] = '0';
        else {
            printf("Invalid binary number\n");
            return 1;
        }
    }
    printf("%s\n", bin);
    return 0;
}
