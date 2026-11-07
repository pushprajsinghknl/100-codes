/*
 * Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
 *
 * Sample Test Cases:
 * Input 1:
 * ADD 10 20
 * Output 1:
 * 30
 */

#ifdef __MINGW32__
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>
#include <string.h>

enum MenuOp { ADD, SUBTRACT, MULTIPLY };

int main(void) {
    char opStr[32];
    long long a, b;
    if (scanf("%31s %lld %lld", opStr, &a, &b) != 3) return 1;
    enum MenuOp op;
    if (strcmp(opStr, "ADD") == 0) op = ADD;
    else if (strcmp(opStr, "SUBTRACT") == 0) op = SUBTRACT;
    else if (strcmp(opStr, "MULTIPLY") == 0) op = MULTIPLY;
    else {
        printf("Invalid choice\n");
        return 1;
    }
    switch (op) {
        case ADD: printf("%lld\n", a + b); break;
        case SUBTRACT: printf("%lld\n", a - b); break;
        case MULTIPLY: printf("%lld\n", a * b); break;
    }
    return 0;
}
