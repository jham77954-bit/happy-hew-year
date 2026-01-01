#include <stdio.h>

int main() {

    int a = 25;        // Normal integer variable
    int *x = &a;       // Pointer variable 'x' storing the ADDRESS of 'a'

    // ------------------- BASIC PRINTS -------------------

    printf("Value of a = %d\n", a);       
    // Prints the value stored in variable a

    printf("Address of a = %p\n", &a);    
    // %p is used to print ADDRESS
    // &a gives the ADDRESS of variable a

    printf("Value stored in pointer x = %p\n", x);
    // Pointer x stores the ADDRESS of a

    printf("Value pointed by x = %d\n", *x);
    // *x means VALUE at the address stored in x
    // So it prints value of a

    // ------------------- CHANGING VALUE USING POINTER -------------------

    *x = 49;  
    // Dereferencing: changing value of a using pointer
    // Now a becomes 49

    printf("\nAfter changing *x = 49:\n");
    printf("Value of a = %d\n", a);
    // a is changed because pointer was pointing to a

    // ------------------- POINTER TO POINTER -------------------

    int **y = &x;  
    // y is a pointer storing ADDRESS of pointer x

    printf("\nPointer to pointer:\n");
    printf("Address of x = %p\n", &x);
    printf("Value stored in y = %p\n", y);
    // y contains the ADDRESS of pointer x

    printf("Value pointed by y = %p\n", *y);
    // *y gives the ADDRESS stored in x (which is address of a)

    printf("Value pointed by *y = %d\n", **y);
    // **y gives the VALUE of a

    // ------------------- SUMMARY -------------------
    /*
        a   → variable storing a value
        &a  → address of a
        x   → pointer storing address of a
        *x  → value stored at that address (value of a)
        y   → pointer storing address of pointer x
        *y  → value stored in x (address of a)
        **y → value of a
    */

return 0;
}
