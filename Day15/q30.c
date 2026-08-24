/*
 * Q30: Write a program to reverse a given number.
 *
 * Sample Test Cases:
 * Input 1:
 * 1234
 * Output 1:
 * 4321
 *
 * Input 2:
 * 100
 * Output 2:
 * 1
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    int sign = (n < 0) ? -1 : 1;
    long long val = (n < 0) ? -(long long)n : (long long)n;
    long long rev = 0;
    while (val > 0) {
        rev = rev * 10 + (val % 10);
        val /= 10;
    }
    printf("%lld\n", rev * sign);
    return 0;
}
