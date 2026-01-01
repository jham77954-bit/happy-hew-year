
#include<stdio.h>
int main(){
   
   int marks[10]={87,78,99,67,33,45,34,32,46,89};
   int max=marks[0];

   for(int i=0;i<=9;i++)
{
    if(max>marks[i])
    max=marks[i];}
    printf("minimum marks of class is %d",max);
    return 0;}