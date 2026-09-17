/*
 * Q70: Rotate an array to the right by k positions.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * 1 2 3 4 5
 * 2
 * Output 1:
 * 4 5 1 2 3
 */

#include <stdio.h>

static void reverseRange(int arr[], int l, int r) {
    while (l < r) {
        int t = arr[l];
        arr[l] = arr[r];
        arr[r] = t;
        l++;
        r--;
    }
}

int main(void) {
    int n, k;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d", &k) != 1) return 1;
    k = ((k % n) + n) % n;
    if (k > 0) {
        reverseRange(arr, 0, n - 1);
        reverseRange(arr, 0, k - 1);
        reverseRange(arr, k, n - 1);
    }
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? " " : "\n");
    }
    return 0;
}
