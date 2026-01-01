#include<stdio.h>
int main(){
    int l,b,area,perimeter;
    printf("enter length");
    scanf("%d" ,&l);
    printf("enter breadth");
    scanf("%d" ,&b);
    area=l*b;
    perimeter=2*(l+b);
    if(area>perimeter)
    printf("area greater");
    else 
    printf("perimeter gteater");
    
    return 0;

}