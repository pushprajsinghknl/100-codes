/*
 * Q110: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
 *
 * Sample Test Cases:
 * Input 1:
 * arr[1, 2, 3, 1, 4, 5, 2, 3, 6] = , k = 3
 * Output 1:
 * 3 3 4 5 5 5 6
 *
 * Input 2:
 * arr[5, 1, 3, 4, 2] = , k = 1
 * Output 2:
 * 5 1 3 4 2
 */

#include <stdio.h>

int main(void) {
    int n, k;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) return 1;
    int arr[10000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d", &k) != 1 || k <= 0 || k > n) return 1;
    for (int i = 0; i <= n - k; i++) {
        int mx = arr[i];
        for (int j = 1; j < k; j++) {
            if (arr[i + j] > mx) mx = arr[i + j];
        }
        printf("%d%s", mx, (i + 1 <= n - k) ? " " : "\n");
    }
    return 0;
}
