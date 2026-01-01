#include<stdio.h>
int main(){
   
   int marks[10]={87,78,99,67,33,45,34,32,46,89};
   for(int i=0;i<=9;i++)
{
    if(marks[i]<35)
    printf("student roll no.whose number less than 35 is %d \n", i);
}

}