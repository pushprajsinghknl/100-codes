/*
 * Q108: Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
 *
 * Sample Test Cases:
 * Input 1:
 * nums = [1,2,3,4]
 * Output 1:
 * [24,12,8,6]
 *
 * Input 2:
 * nums = [-1,1,0,-3,3]
 * Output 2:
 * [0,0,9,0,0]
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) return 1;
    int nums[10000], ans[10000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) return 1;
    }
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        ans[i] = prefix;
        prefix *= nums[i];
    }
    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= nums[i];
    }
    putchar('[');
    for (int i = 0; i < n; i++) {
        printf("%d%s", ans[i], (i + 1 < n) ? "," : "");
    }
    printf("]\n");
    return 0;
}
