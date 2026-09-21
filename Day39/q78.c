/*
 * Q78: Find the sum of main diagonal elements for a square matrix.
 *
 * Sample Test Cases:
 * Input 1:
 * 3 3
 * 1 2 3
 * 4 5 6
 * 7 8 9
 * Output 1:
 * 15
 */

#include <stdio.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0 || r > 100 || c > 100) return 1;
    int mat[100][100];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (scanf("%d", &mat[i][j]) != 1) return 1;
        }
    }
    int n = (r < c) ? r : c;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += mat[i][i];
    }
    printf("%lld\n", sum);
    return 0;
}
