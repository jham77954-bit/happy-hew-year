#include<stdio.h>
#include<string.h>
int main(){
    char str[578];
     puts("enter your input"); //like printf but in double comma
    // scanf("%s",str);  scanf sa only one word consider hota ha or space ka baad print nhi hota
    //scanf("%[^\n]s",str);// improvisation but too lengthy 
    gets(str); // gets for entire sentence input ka liya , 
    printf("your input was :%s", str);

    return 0;
}