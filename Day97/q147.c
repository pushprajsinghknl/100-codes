/*
 * Q147: Store employee data in a binary file using fwrite() and read using fread().
 *
 * Sample Test Cases:
 * Input 1:
 * Employee details entered and stored in file.
 * Output 1:
 * Displays employee data read from file.
 */

#include <stdio.h>

struct Employee {
    char name[100];
    int id;
    double salary;
};

int main(void) {
    struct Employee e;
    if (scanf("%99s %d %lf", e.name, &e.id, &e.salary) != 3) return 1;

    FILE *fp = fopen("employee.bin", "wb");
    if (!fp) {
        printf("Error opening file for writing\n");
        return 1;
    }
    fwrite(&e, sizeof(struct Employee), 1, fp);
    fclose(fp);

    struct Employee readEmp;
    fp = fopen("employee.bin", "rb");
    if (!fp) {
        printf("Error opening file for reading\n");
        return 1;
    }
    if (fread(&readEmp, sizeof(struct Employee), 1, fp) == 1) {
        printf("Name: %s | ID: %d | Salary: %g\n", readEmp.name, readEmp.id, readEmp.salary);
    }
    fclose(fp);
    return 0;
}
