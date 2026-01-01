#include <stdio.h>
int main()
{
// struct Person
// {
//     char name[50];
//     int salary;
//     int age;
// };
//     struct Person p1 = {"Rahul", 30000, 22};  
//     struct Person p2 = {"Amit", 40000, 25};

                //p1 and p2 are structure variables (objects)
                //Values are assigned in the same order as structure

//     /* Required output */
//     printf("Name of first person: %s\n", p1.name);
//     printf("Age of second person: %d\n", p2.age);
  
                 // another method 
struct Person
{
    char name[50];
    int salary;
    int age;
};
    struct Person p1, p2;

    strcpy(p1.name, "Rahul");   // copy string into name
    p1.salary = 30000;
    p1.age = 22;

    strcpy(p2.name, "Amit");    // copy string into name
    p2.salary = 40000;
    p2.age = 25;

    printf("Name of first person: %s\n", p1.name);
    printf("Age of second person: %d\n", p2.age);

    return 0;
}

    