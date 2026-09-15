/*
 * Q65: Search in a sorted array using binary search.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * 1 3 5 7 9
 * 7
 * Output 1:
 * Found at index 3
 *
 * Input 2:
 * 5
 * 1 3 5 7 9
 * 6
 * Output 2:
 * -1
 */

#include <stdio.h>

int main(void) {
    int n, key;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d", &key) != 1) return 1;
    int lo = 0, hi = n - 1, idx = -1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] == key) {
            idx = mid;
            break;
        } else if (arr[mid] < key) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    if (idx != -1) printf("Found at index %d\n", idx);
    else printf("-1\n");
    return 0;
}
