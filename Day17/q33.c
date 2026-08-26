/*
 * Q33: Write a program to check if a number is an Armstrong number.
 *
 * Sample Test Cases:
 * Input 1:
 * 153
 * Output 1:
 * Armstrong
 *
 * Input 2:
 * 123
 * Output 2:
 * Not Armstrong
 */

#include <stdio.h>

static long long intPow(int base, int exp) {
    long long res = 1;
    for (int i = 0; i < exp; i++) res *= base;
    return res;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    if (n < 0) {
        printf("Not Armstrong\n");
        return 0;
    }
    int temp = n, digits = (n == 0) ? 1 : 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    long long sum = 0;
    while (temp > 0) {
        sum += intPow(temp % 10, digits);
        temp /= 10;
    }
    printf("%s\n", (sum == n) ? "Armstrong" : "Not Armstrong");
    return 0;
}
