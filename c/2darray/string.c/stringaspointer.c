#include<stdio.h>
#include<string.h>
int main(){
char str[32]= "mukesh jha";
char * ptr=&str[0];   // m ka address ham ponter ma store kar raha ha 
printf("%p\n",&ptr[0]); //ptr now points to str[0]
printf("%p\n", ptr);  // 
printf("%s", ptr);
    return 0;
}