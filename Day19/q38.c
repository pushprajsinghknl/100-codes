/*
 * Q38: Write a program to find the sum of digits of a number.
 *
 * Sample Test Cases:
 * Input 1:
 * 123
 * Output 1:
 * 6
 *
 * Input 2:
 * 999
 * Output 2:
 * 27
 */

#ifdef __MINGW32__
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 1;
    if (n < 0) n = -n;
    long long sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    printf("%lld\n", sum);
    return 0;
}
