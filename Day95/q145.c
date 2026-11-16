/*
 * Q145: Return a structure containing top student's details from a function.
 *
 * Sample Test Cases:
 * Input 1:
 * 3 students: Riya 101 89, Karan 102 96, Meena 103 92
 * Output 1:
 * Top Student: Karan | Roll: 102 | Marks: 96
 */

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    double marks;
};

static struct Student findTopStudent(const struct Student students[], int n) {
    int topIdx = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[topIdx].marks) {
            topIdx = i;
        }
    }
    return students[topIdx];
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 1;
    struct Student students[1000];
    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %lf", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            return 1;
        }
    }
    struct Student top = findTopStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %g\n", top.name, top.roll_no, top.marks);
    return 0;
}
