#include <stdio.h>
#include<string.h>
struct student {
    int roll;
    char name[30];
    char department[20];
    char course[20];
    int year;
};
void checkDepartment(struct student s1, struct student s2) {
    int i = 0, same = 1;

    while (s1.department[i] != '\0' || s2.department[i] != '\0') {
        if (s1.department[i] != s2.department[i]) {
            same = 0;
            break;
        }
        i++;
    }

    if (same == 1)
        printf("Both students are from the SAME department.\n");
    else
        printf("Both students are from DIFFERENT departments.\n");
}

int main() {
    struct student s1, s2;

    s1.roll = 1;
    strcpy(s1.name, "Mukesh");
    strcpy(s1.department, "CSE");
    strcpy(s1.course, "B.Tech");
    s1.year = 2024;

    s2.roll = 2;
    strcpy(s2.name, "Rahul");
    strcpy(s2.department, "CSE");
    strcpy(s2.course, "B.Tech");
    s2.year = 2024;


    checkDepartment(s1, s2);

    return 0;
}
