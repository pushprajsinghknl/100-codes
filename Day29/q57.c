/*
 * Q57: Find the sum of array elements.
 *
 * Sample Test Cases:
 * Input 1:
 * 4
 * 2 4 6 8
 * Output 1:
 * 20
 *
 * Input 2:
 * 3
 * 1 1 1
 * Output 2:
 * 3
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    int arr[1000];
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
        sum += arr[i];
    }
    printf("%lld\n", sum);
    return 0;
}
