/*
 * Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
 *
 * Sample Test Cases:
 * Input 1:
 * Student 1 â†’ Name: Asha, Roll: 101, Marks: 85; Student 2 â†’ Name: Ravi, Roll: 102, Marks: 92
 * Output 1:
 * Name: Asha | Roll: 101 | Marks: 85
 * Name: Ravi | Roll: 102 | Marks: 92
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    FILE *fp = fopen("students.txt", "w");
    if (!fp) {
        printf("Error: Could not open students.txt for writing\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        char name[100];
        int roll;
        double marks;
        if (scanf("%99s %d %lf", name, &roll, &marks) != 3) {
            fclose(fp);
            return 1;
        }
        fprintf(fp, "%s %d %g\n", name, roll, marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (!fp) {
        printf("Error: Could not open students.txt for reading\n");
        return 1;
    }
    char name[100];
    int roll;
    double marks;
    while (fscanf(fp, "%99s %d %lf", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %g\n", name, roll, marks);
    }
    fclose(fp);
    return 0;
}
