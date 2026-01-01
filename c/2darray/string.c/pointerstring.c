#include<stdio.h>
#include<string.h>
int main(){
char str[32]= "mukesh jha";
char*ptr= str;
int i=0;
while(*ptr!='\0'){
printf("%c", *ptr);
ptr++;
i++;}
printf("%c",ptr);
    return 0;
}
//    In this program, the array and pointer concept are closely connected.
//     The array char str[32] = "mukesh jha"; stores the string in continuous memory locations, 
//     where each character is stored one after another and the last character is '\0'.
//    The pointer char *ptr = str; means ptr is pointing to the first element of the array, 
//    because the name of an array itself represents the base address of the array. 
//    So, ptr and &str[0] point to the same memory location.
//   Inside the while loop, *ptr is used to access the value stored at the address pointed to by ptr,
//    which is a character from the array. When ptr++ is executed, the pointer moves to the next array
//   element automatically (next character), not by bytes manually, showing how pointer arithmetic 
//   works with arrays. This continues until ptr reaches the null character '\0', which marks the end
//    of the string. At that point, the loop stops. After the loop, ptr points to '\0', not to a valid character.
//    The statement printf("%c", ptr); is wrong because ptr is an address, not a character. This example
//    clearly shows how arrays store data in sequence and how pointers are used to traverse an array element by element.

