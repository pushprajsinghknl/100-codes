/*
 * Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
 *
 * Sample Test Cases:
 * Input 1:
 * nums1 = [2,7,11,15] nums2 = [4,8,10]
 * Output 1:
 * 2 4 7 8 10 11 15
 *
 * Input 2:
 * nums1 = [1,2,7] nums2 = [9,10,17]
 * Output 2:
 * 1 2 7 9 10 17
 *
 * Input 3:
 * nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
 * Output 3:
 * -10 -3 -2 -1 7 7
 */

#include <stdio.h>

int main(void) {
    int m, n;
    if (scanf("%d", &m) != 1 || m < 0 || m > 5000) return 1;
    int a[5000], b[5000], merged[10000];
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    if (scanf("%d", &n) != 1 || n < 0 || n > 5000) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &b[i]) != 1) return 1;
    }
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (a[i] <= b[j]) merged[k++] = a[i++];
        else merged[k++] = b[j++];
    }
    while (i < m) merged[k++] = a[i++];
    while (j < n) merged[k++] = b[j++];
    for (int idx = 0; idx < k; idx++) {
        printf("%d%s", merged[idx], (idx + 1 < k) ? " " : "\n");
    }
    return 0;
}
