/*
 * Q63: Merge two arrays.
 *
 * Sample Test Cases:
 * Input 1:
 * 3
 * 1 2 3
 * 2
 * 4 5
 * Output 1:
 * 1 2 3 4 5
 */

#include <stdio.h>

int main(void) {
    int n1, n2;
    if (scanf("%d", &n1) != 1 || n1 < 0 || n1 > 1000) return 1;
    int a[1000], b[1000], merged[2000];
    for (int i = 0; i < n1; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
        merged[i] = a[i];
    }
    if (scanf("%d", &n2) != 1 || n2 < 0 || n2 > 1000) return 1;
    for (int i = 0; i < n2; i++) {
        if (scanf("%d", &b[i]) != 1) return 1;
        merged[n1 + i] = b[i];
    }
    int total = n1 + n2;
    for (int i = 0; i < total; i++) {
        printf("%d%s", merged[i], (i + 1 < total) ? " " : "\n");
    }
    return 0;
}
