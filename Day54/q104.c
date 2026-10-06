/*
 * Q104: Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
 *
 * Sample Test Cases:
 * Input 1:
 * n = 8
 * Output 1:
 * 6
 *
 * Input 2:
 * n = 1
 * Output 2:
 * 1
 *
 * Input 3:
 * n = 4
 * Output 3:
 * -1
 */

#include <math.h>
#ifdef __MINGW32__
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1 || n <= 0) return 1;
    long long total = n * (n + 1) / 2;
    long long x = (long long)(sqrt((double)total) + 0.5);
    if (x * x == total) {
        printf("%lld\n", x);
    } else {
        printf("-1\n");
    }
    return 0;
}
