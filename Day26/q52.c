/*
 * Q52: Write a program to print the following pattern:
 * 
 * *
 * 
 * *
 * *
 * *
 * 
 * *
 * *
 * *
 * *
 * *
 * 
 * *
 * *
 * *
 * 
 * *
 * 
 * 
 *
 * Sample Test Cases:
 * Input 1:
 * 
 * Output 1:
 * Pattern with stars spaced irregularly as shown.
 */

#include <stdio.h>

int main(void) {
    int counts[] = {1, 3, 5, 3, 1};
    int numGroups = (int)(sizeof(counts) / sizeof(counts[0]));
    for (int g = 0; g < numGroups; g++) {
        for (int k = 0; k < counts[g]; k++) {
            printf("*\n");
        }
        if (g < numGroups - 1) {
            putchar('\n');
        }
    }
    return 0;
}
