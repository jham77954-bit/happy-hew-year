#include<stdio.h>
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    if(n>99&&n<1000)
    printf("the number is 3 digit");
    else
    printf("the number is   not 3 digit");
    return 0;
}