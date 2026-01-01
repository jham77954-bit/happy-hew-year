#include <stdio.h>
#include<string.h>
int main() {
    char str[] = "Physics Wallah";  
//char*ptr=str;
//ptr=colledge wallah;  not work like this priont phy..wall..
    char* x =str;  // x is shallow copy x points ti same character array n channge in str also reflect in x
    *x ='M';
    printf("%s\n",str);
               // for deep copy as y n x1 has different address
               char y[]="colledge wallah"; 
               char x1[]= "colledge wallah";
               x1[0]='M';
               printf("%s\n", y);
               printf("%s",x1);

    return 0;}