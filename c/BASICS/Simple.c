#include<stdio.h>
int main()
{
    int p,r,t;
    printf("Enter principal amount : ");
    scanf("%d",&p);
    printf("Enter Rate : ");
    scanf("%d",&r);
    printf("Enter Time period in years : ");
    scanf("%d",&t);
    printf("Simple Interest : %d",(p*r*t)/100);
    return 0;
}