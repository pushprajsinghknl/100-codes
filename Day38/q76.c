/*
 * Q76: Check if a matrix is symmetric.
 *
 * Sample Test Cases:
 * Input 1:
 * 2 2
 * 1 2
 * 2 1
 * Output 1:
 * True
 *
 * Input 2:
 * 2 2
 * 1 0
 * 2 1
 * Output 2:
 * False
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
    if (r != c) {
        printf("False\n");
        return 0;
    }
    int sym = 1;
    for (int i = 0; i < r && sym; i++) {
        for (int j = i + 1; j < c; j++) {
            if (mat[i][j] != mat[j][i]) {
                sym = 0;
                break;
            }
        }
    }
    printf("%s\n", sym ? "True" : "False");
    return 0;
}
