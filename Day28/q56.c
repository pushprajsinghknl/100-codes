/*
 * Q56: Read and print elements of a one-dimensional array.
 *
 * Sample Test Cases:
 * Input 1:
 * 3
 * 10 20 30
 * Output 1:
 * 10 20 30
 *
 * Input 2:
 * 5
 * 1 2 3 4 5
 * Output 2:
 * 1 2 3 4 5
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? " " : "\n");
    }
    return 0;
}
