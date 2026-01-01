

#include<stdio.h>
int main(){ 
    int a,b,c;
    printf("enter a number");
    scanf("%d" ,&a);
    printf("enter 2nd number");
    scanf("%d" ,&b);
    printf("enter 3rd number");
    scanf("%d" ,&c);
    if(a+b>c&&b+c>a&&a+c>b)
    printf("valid triangle");
    else
    printf("invalid triangle");
    
    return 0;
}