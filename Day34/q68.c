/*
 * Q68: Delete an element from an array.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * 1 2 3 4 5
 * 2
 * Output 1:
 * 1 2 4 5
 */

#include <stdio.h>

int main(void) {
    int n, pos;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d", &pos) != 1) return 1;
    if (pos < 0 || pos >= n) return 1;
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? " " : "\n");
    }
    return 0;
}
