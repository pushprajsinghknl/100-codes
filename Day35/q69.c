/*
 * Q69: Find the second largest element in an array.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * 10 20 30 40 50
 * Output 1:
 * 40
 */

#include <limits.h>
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) return 1;
    int first = INT_MIN, second = INT_MIN;
    for (int i = 0; i < n; i++) {
        int val;
        if (scanf("%d", &val) != 1) return 1;
        if (val > first) {
            second = first;
            first = val;
        } else if (val > second && val < first) {
            second = val;
        }
    }
    if (second == INT_MIN) {
        printf("No second largest\n");
    } else {
        printf("%d\n", second);
    }
    return 0;
}
