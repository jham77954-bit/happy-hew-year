#include <stdio.h>
int main() {
    char str[] = "Physics Wallah";                          
    printf("%s\n", str);
    // str = "College Wallah";  ❌ ERROR (not allowed)
    str[0] = 'M';   // ✅ allowed
    printf("%s\n", str);
// char str[] creates a character array
// Memory is fixed at compile time
// You CANNOT assign a new string to the array
// But you CAN modify individual characters

// Why error?
// str = "College Wallah";
// Because:
//     str is not a pointer
//    Array name represents a constant address
//    You can’t change where it points
//Pointer initialization
   char *strr = "Physics Wallah";
    printf("%s\n", strr);
    strr = "College Wallah";   // ✅ allowed
    printf("%s\n", strr);
    // str[0] = 'M'; ❌ NOT allowed (undefined behavior)
    return 0;
}
// Explanation
// char *str is a pointer

// It points to a string literal

// You CAN change the pointer to point to another string

// But you CANNOT modify characters of string literal