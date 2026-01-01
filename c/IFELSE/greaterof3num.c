#include<stdio.h>
int main(){ 
    int a,b,c;
    printf("enter a number");
    scanf("%d" ,&a);
    printf("enter 2nd number");
    scanf("%d" ,&b);
    printf("enter 3rd number");
    scanf("%d" ,&c);
    if(a>b&&a>c)
    printf("a is greatest");
    else if (b>a&&b>c)
    printf("b is greatest");
    else
    printf("c is greatest");
    
        
    
    
    return 0;

}