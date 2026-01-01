#include<stdio.h>
int main(){ 
    int a,b,c,d;
    printf("enter a number");
    scanf("%d" ,&a);
    printf("enter 2nd number");
    scanf("%d" ,&b);
    printf("enter 3rd number");
    scanf("%d" ,&c);
    printf("enter 4th number");
    scanf("%d" ,&d);
    if(a>b&&a>c&&a>d)
    printf("a is greatest");
    else if (b>a&&b>c&&b>d)
    printf("b is greatest");
    else if ((c>a&&c>b&&c>d))
    printf("c is greatest");
    else
    printf("d is greatest");
    return 0;

}