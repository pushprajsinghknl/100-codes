/*
 * Q73: Find the sum of each row of a matrix and store it in an array.
 *
 * Sample Test Cases:
 * Input 1:
 * 2 3
 * 1 2 3
 * 4 5 6
 * Output 1:
 * 6 15
 */

#include <stdio.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0 || r > 100 || c > 100) return 1;
    int mat[100][100];
    long long rowSum[100] = {0};
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (scanf("%d", &mat[i][j]) != 1) return 1;
            rowSum[i] += mat[i][j];
        }
    }
    for (int i = 0; i < r; i++) {
        printf("%lld%s", rowSum[i], (i + 1 < r) ? " " : "\n");
    }
    return 0;
}
