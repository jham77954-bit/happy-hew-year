#include <stdio.h>


// Defining the structure
typedef struct person {
    int age;
    int wt;
} person;

// Function to change the values using a pointer
void change(person *p) {
    p->age = 30;
    p->wt = 69;
    return;
}

int main() {
    person s;
    s.age = 27;
    s.wt = 63;
    printf("Before change: Age = %d, Weight = %d\n", s.age, s.wt);

    change(&s);
    
    printf("After change: Age = %d, Weight = %d\n", s.age, s.wt);

    return 0;
}