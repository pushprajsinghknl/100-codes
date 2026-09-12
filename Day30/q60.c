/*
 * Q60: Count positive, negative, and zero elements in an array.
 *
 * Sample Test Cases:
 * Input 1:
 * 5
 * -1 0 1 2 -2
 * Output 1:
 * Positive=2, Negative=2, Zero=1
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    int arr[1000];
    int pos = 0, neg = 0, zero = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
        else zero++;
    }
    printf("Positive=%d, Negative=%d, Zero=%d\n", pos, neg, zero);
    return 0;
}
