/*
 * Q66: Insert an element in a sorted array at the appropriate position.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * 1 2 4 5 6
 * 3
 * Output 1:
 * 1 2 3 4 5 6
 */

#include <stdio.h>

int main(void) {
    int n, x;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000) return 1;
    int arr[1001];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d", &x) != 1) return 1;
    int pos = n;
    for (int i = n - 1; i >= 0 && arr[i] > x; i--) {
        arr[i + 1] = arr[i];
        pos = i;
    }
    arr[pos] = x;
    n++;
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? " " : "\n");
    }
    return 0;
}
