/*
 * Q143: Find and print the student with the highest marks.
 *
 * Sample Test Cases:
 * Input 1:
 * 3 students: Ravi 101 95, Sita 102 85, Aman 103 88
 * Output 1:
 * Topper: Ravi (Marks: 95)
 */

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    double marks;
};

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    struct Student students[1000];
    int topIdx = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %lf", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            return 1;
        }
        if (students[i].marks > students[topIdx].marks) {
            topIdx = i;
        }
    }
    printf("Topper: %s (Marks: %g)\n", students[topIdx].name, students[topIdx].marks);
    return 0;
}
