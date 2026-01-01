#include<stdio.h>

int main(){

typedef struct student {
    char name[20];
    int roll;
    int marks;
    float attendance;
    char grade;
} student;

student s[2];

/* Input */
for(int i = 0; i < 2; i++){
    printf("\nEnter details of Student %d\n", i+1);

    printf("Enter Name: ");
    scanf("%s", s[i].name);   // simple input

    printf("Enter Roll: ");
    scanf("%d", &s[i].roll);

    printf("Enter Marks: ");
    scanf("%d", &s[i].marks);

    printf("Enter Attendance: ");
    scanf("%f", &s[i].attendance);

    printf("Enter Grade: ");
    scanf(" %c", &s[i].grade);
}

/* Output */
printf("\n----- Student Details -----\n");

for(int i = 0; i < 2; i++){
    printf("\nName: %s", s[i].name);
    printf("\nRoll: %d", s[i].roll);
    printf("\nMarks: %d", s[i].marks);
    printf("\nAttendance: %.1f%%", s[i].attendance);
    printf("\nGrade: %c\n", s[i].grade);
}

return 0;
}
