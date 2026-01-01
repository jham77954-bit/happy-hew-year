#include<stdio.h>
int main(){
    float pi=3.14;
    float r;
    float volume;
    printf("enter the radius");
    scanf("%f",&r);
    volume= 4*pi*r*r*r/3;
    printf("the volume of phere is %f",volume);

    return 0;
}