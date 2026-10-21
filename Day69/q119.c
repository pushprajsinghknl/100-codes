/*
 * Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
 *
 * Sample Test Cases:
 * Input 1:
 * nums1 = [1,3,3,4]
 * Output 1:
 * 3
 *
 * Input 2:
 * nums1 = [1,2,2]
 * Output 2:
 * 2
 *
 * Input 3:
 * nums1 = [0,4,1,1,5]
 * Output 3:
 * 1
 */

#include <stdio.h>

#define HASH_SIZE 32768

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) return 1;
    int keys[HASH_SIZE];
    unsigned char used[HASH_SIZE] = {0};
    int repeated = -1, found = 0;

    for (int i = 0; i < n; i++) {
        int val;
        if (scanf("%d", &val) != 1) return 1;
        if (found) continue;
        unsigned int h = ((unsigned int)val * 2654435761u) & (HASH_SIZE - 1);
        while (used[h]) {
            if (keys[h] == val) {
                repeated = val;
                found = 1;
                break;
            }
            h = (h + 1) & (HASH_SIZE - 1);
        }
        if (!found) {
            used[h] = 1;
            keys[h] = val;
        }
    }
    if (found) printf("%d\n", repeated);
    else printf("No repeated element\n");
    return 0;
}
