#include<stdio.h>
int main (){
    int a;
    printf("enter a  base number");
    scanf("%d",&a);
    
    int b;
    printf("enter power number");
    scanf("%d",&b);
    int i;
    int product=1;
    for(i=1;i<=b;i++){
    product= product*a;
    printf("%d raised to the power %d is %d\n ",a ,i,product);
    }
    return 0;}