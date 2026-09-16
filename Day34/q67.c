/*
 * Q67: Insert an element in an array at a given position.
 *
 * Sample Test Cases:
 * Input 1:
 * 4
 * 10 20 30 40
 * 2 15
 * Output 1:
 * 10 20 15 30 40
 */

#include <stdio.h>

int main(void) {
    int n, pos, val;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000) return 1;
    int arr[1001];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d %d", &pos, &val) != 2) return 1;
    if (pos < 0 || pos > n) return 1;
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? " " : "\n");
    }
    return 0;
}
