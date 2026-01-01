#include<stdio.h>
void fun(int x[]){
x[3]=88;
return;}
int main(){
   
   int marks[10]={87,78,99,67,33,45,34,32,46,89};
   printf("%d\n",marks[3]);
    fun(marks);
printf("%d",marks[3]);
   
    return 0;}