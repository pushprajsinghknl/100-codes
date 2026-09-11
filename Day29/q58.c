/*
 * Q58: Find the maximum and minimum element in an array.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * 2 9 1 4 7
 * Output 1:
 * Max=9, Min=1
 *
 * Input 2:
 * 3
 * 10 10 10
 * Output 2:
 * Max=10, Min=10
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    int mx = arr[0], mn = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > mx) mx = arr[i];
        if (arr[i] < mn) mn = arr[i];
    }
    printf("Max=%d, Min=%d\n", mx, mn);
    return 0;
}
