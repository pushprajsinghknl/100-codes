/*
 * Q101: Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
 *
 * Sample Test Cases:
 * Input 1:
 * nums = [5,7,7,8,8,10], target = 8
 * Output 1:
 * 3,4
 *
 * Input 2:
 *  nums = [5,7,7,8,8,10], target = 6
 * Output 2:
 * -1,-1
 *
 * Input 3:
 *  nums = [5,7,7,8,8,10], target = 10
 * Output 3:
 * 5,5
 */

#include <stdio.h>

static int findBound(const int nums[], int n, int target, int findFirst) {
    int lo = 0, hi = n - 1, ans = -1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (nums[mid] == target) {
            ans = mid;
            if (findFirst) hi = mid - 1;
            else lo = mid + 1;
        } else if (nums[mid] < target) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    return ans;
}

int main(void) {
    int n, target;
    if (scanf("%d", &n) != 1 || n < 0 || n > 10000) return 1;
    int nums[10000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) return 1;
    }
    if (scanf("%d", &target) != 1) return 1;
    int first = findBound(nums, n, target, 1);
    int last = findBound(nums, n, target, 0);
    printf("%d,%d\n", first, last);
    return 0;
}
