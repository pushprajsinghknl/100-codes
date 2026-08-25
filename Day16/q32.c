/*
 * Q32: Write a program to check if a number is a palindrome.
 *
 * Sample Test Cases:
 * Input 1:
 * 121
 * Output 1:
 * Palindrome
 *
 * Input 2:
 * 123
 * Output 2:
 * Not palindrome
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    if (n < 0) {
        printf("Not palindrome\n");
        return 0;
    }
    int orig = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    printf("%s\n", (rev == orig) ? "Palindrome" : "Not palindrome");
    return 0;
}
