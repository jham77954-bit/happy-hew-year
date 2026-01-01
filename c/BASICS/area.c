#include<stdio.h>
int main(){
    float r;
    printf("enter radius");
    scanf("%f",&r);
    float area;
    float pi=3.14;
    area=pi*r*r;
    printf(" area of circle is %f ",area);
    return 0;
}