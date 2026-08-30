/*
 * Q41: Write a program to swap the first and last digit of a number.
 *
 * Sample Test Cases:
 * Input 1:
 * 1234
 * Output 1:
 * 4231
 *
 * Input 2:
 * 1001
 * Output 2:
 * 1001
 */

#ifdef __MINGW32__
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 1;
    if (n >= -9 && n <= 9) {
        printf("%lld\n", n);
        return 0;
    }
    int sign = (n < 0) ? -1 : 1;
    long long val = (n < 0) ? -n : n;
    long long last = val % 10;
    long long pow10 = 1;
    long long temp = val;
    while (temp >= 10) {
        temp /= 10;
        pow10 *= 10;
    }
    long long first = temp;
    long long middle = (val % pow10) / 10;
    long long swapped = last * pow10 + middle * 10 + first;
    printf("%lld\n", swapped * sign);
    return 0;
}
