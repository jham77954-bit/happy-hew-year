#include<stdio.h>
#include<string.h>

int main(){

typedef struct student {
    char name[20];
    int roll;
    int marks;
    float attendance;
    char grade;
} student;

student arr[3];   // arr[0], arr[1], arr[2]

/* Student 1 */
strcpy(arr[0].name, "Amit");
arr[0].roll = 101;
arr[0].marks = 85;
arr[0].attendance = 92.5;
arr[0].grade = 'A';

/* Student 2 */
strcpy(arr[1].name, "Rohit");
arr[1].roll = 102;
arr[1].marks = 72;
arr[1].attendance = 88.0;
arr[1].grade = 'B';

/* Student 3 */
strcpy(arr[2].name, "Suman");
arr[2].roll = 103;
arr[2].marks = 90;
arr[2].attendance = 95.2;
arr[2].grade = 'A';

/* Print student details */
for(int i = 0; i < 3; i++){
    printf("\nName: %s", arr[i].name);
    printf("\nRoll: %d", arr[i].roll);
    printf("\nMarks: %d", arr[i].marks);
    printf("\nAttendance: %.1f%%", arr[i].attendance);
    printf("\nGrade: %c\n", arr[i].grade);
}

return 0;
}
