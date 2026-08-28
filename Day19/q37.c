/*
 * Q37: Write a program to find the LCM of two numbers.
 *
 * Sample Test Cases:
 * Input 1:
 * 4 5
 * Output 1:
 * 20
 *
 * Input 2:
 * 7 3
 * Output 2:
 * 21
 */

#ifdef __MINGW32__
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) return 1;
    long long x = (a < 0) ? -a : a;
    long long y = (b < 0) ? -b : b;
    long long origX = x, origY = y;
    while (y != 0) {
        long long t = x % y;
        x = y;
        y = t;
    }
    long long lcm = (x == 0) ? 0 : (origX / x) * origY;
    printf("%lld\n", lcm);
    return 0;
}
