/*
 * Q80: Multiply two matrices.
 *
 * Sample Test Cases:
 * Input 1:
 * 2 3
 * 1 2 3
 * 4 5 6
 * 3 2
 * 7 8
 * 9 10
 * 11 12
 * Output 1:
 * 58 64
 * 139 154
 */

#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2;
    int a[100][100], b[100][100], prod[100][100];
    if (scanf("%d %d", &r1, &c1) != 2 || r1 <= 0 || c1 <= 0 || r1 > 100 || c1 > 100) return 1;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            if (scanf("%d", &a[i][j]) != 1) return 1;
        }
    }
    if (scanf("%d %d", &r2, &c2) != 2 || r2 <= 0 || c2 <= 0 || r2 > 100 || c2 > 100) return 1;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            if (scanf("%d", &b[i][j]) != 1) return 1;
        }
    }
    if (c1 != r2) {
        printf("Incompatible dimensions for multiplication\n");
        return 1;
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                prod[i][j] += a[i][k] * b[k][j];
            }
            printf("%d%s", prod[i][j], (j + 1 < c2) ? " " : "\n");
        }
    }
    return 0;
}
