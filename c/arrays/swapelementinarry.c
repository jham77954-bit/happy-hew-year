#include<stdio.h>
void fun(int x[]){
    int temp;
    temp=x[2];
    x[2]=x[3];
x[3]=temp;
return;}
int main(){
    int marks[5]={3,4,5,6,7};
    printf(" %d,%d\n", marks[2],marks[3]);
    fun(marks);
    printf("%d,%d", marks[2],marks[3]);
    return 0;
}