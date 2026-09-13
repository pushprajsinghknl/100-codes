/*
 * Q62: Reverse an array without taking extra space.
 *
 * Sample Test Cases:
 * Input 1:
 * 4
 * 1 2 3 4
 * Output 1:
 * 4 3 2 1
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    for (int l = 0, r = n - 1; l < r; l++, r--) {
        int t = arr[l];
        arr[l] = arr[r];
        arr[r] = t;
    }
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? " " : "\n");
    }
    return 0;
}
