/*
 * Q140: Define a struct with enum Gender and print person's gender.
 *
 * Sample Test Cases:
 * Input 1:
 * Gender=MALE
 * Output 1:
 * Male
 */

#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[100];
    enum Gender gender;
};

int main(void) {
    char gStr[32];
    if (scanf("%31s", gStr) != 1) return 1;
    struct Person p;
    strcpy(p.name, "Person");
    if (strcmp(gStr, "MALE") == 0) p.gender = MALE;
    else if (strcmp(gStr, "FEMALE") == 0) p.gender = FEMALE;
    else if (strcmp(gStr, "OTHER") == 0) p.gender = OTHER;
    else {
        printf("Invalid gender\n");
        return 1;
    }
    switch (p.gender) {
        case MALE: printf("Male\n"); break;
        case FEMALE: printf("Female\n"); break;
        case OTHER: printf("Other\n"); break;
    }
    return 0;
}
