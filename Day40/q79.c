/*
 * Q79: Perform diagonal traversal of a matrix.
 *
 * Sample Test Cases:
 * Input 1:
 * 3 3
 * 1 2 3
 * 4 5 6
 * 7 8 9
 * Output 1:
 * 1 2 4 7 5 3 6 8 9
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
    int printed = 0;
    for (int d = 0; d <= r + c - 2; d++) {
        if (d % 2 == 0) {
            int i = (d < r) ? d : r - 1;
            int j = d - i;
            while (i >= 0 && j < c) {
                if (printed++) putchar(' ');
                printf("%d", mat[i][j]);
                i--;
                j++;
            }
        } else {
            int j = (d < c) ? d : c - 1;
            int i = d - j;
            while (j >= 0 && i < r) {
                if (printed++) putchar(' ');
                printf("%d", mat[i][j]);
                i++;
                j--;
            }
        }
    }
    putchar('\n');
    return 0;
}
