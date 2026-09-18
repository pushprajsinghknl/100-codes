/*
 * Q71: Read and print a matrix.
 *
 * Sample Test Cases:
 * Input 1:
 * 2 2
 * 1 2
 * 3 4
 * Output 1:
 * 1 2
 * 3 4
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
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d%s", mat[i][j], (j + 1 < c) ? " " : "\n");
        }
    }
    return 0;
}
