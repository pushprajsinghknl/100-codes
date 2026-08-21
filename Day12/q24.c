/*
 * Q24: Write a program to calculate electricity bill based on units consumed with these rates: 
 * First 100 units at â‚¹5/unit 
 * Next 100 units at â‚¹7/unit 
 * Next 100 units at â‚¹10/unit 
 * Above at â‚¹12/unit
 *
 * Sample Test Cases:
 * Input 1:
 * 50
 * Output 1:
 * Bill: â‚¹250
 *
 * Input 2:
 * 150
 * Output 2:
 * Bill: â‚¹850
 *
 * Input 3:
 * 250
 * Output 3:
 * Bill: â‚¹1700
 */

#include <stdio.h>

int main(void) {
    int units;
    if (scanf("%d", &units) != 1) return 1;
    long long bill = 0;
    if (units <= 100) {
        bill = (long long)units * 5;
    } else if (units <= 200) {
        bill = 100LL * 5 + (long long)(units - 100) * 7;
    } else if (units <= 300) {
        bill = 100LL * 5 + 100LL * 7 + (long long)(units - 200) * 10;
    } else {
        bill = 100LL * 5 + 100LL * 7 + 100LL * 10 + (long long)(units - 300) * 12;
    }
    printf("Bill: ₹%lld\n", bill);
    return 0;
}
