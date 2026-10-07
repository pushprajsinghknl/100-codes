/*
 * Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than âŒŠn / 2âŒ‹ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
 *
 * Sample Test Cases:
 * Input 1:
 * nums = [3,2,3]
 * Output 1:
 * 3
 *
 * Input 2:
 * nums = [2,2,1,1,1,2,2]
 * Output 2:
 * 2
 *
 * Input 3:
 * nums = [2,2,1,1,1,2,2,3]
 * Output 3:
 * -1
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) return 1;
    int nums[10000];
    int candidate = 0, count = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) return 1;
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        } else if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }
    int freq = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) freq++;
    }
    printf("%d\n", (freq > n / 2) ? candidate : -1);
    return 0;
}
