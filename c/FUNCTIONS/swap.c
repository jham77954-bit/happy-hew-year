#include<stdio.h>
int main(){
    int a;
    printf("enter 1st number");
    scanf("%d",&a);
    int b;
    printf("enter 2nd number");
    scanf("%d",&b);
    int temp=a;
    a=b;
    b=temp;
    printf("the value of 1st number %d\n ",a);
    printf("the value of 2nd number %d\n ",b);


    return 0;
}