#include<stdio.h>
int main (){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    int  a=1;
    int b=1;
    int sum=1;
    int i;
    if(n>=1)
    printf("fibnocci 1 is %d\n", a);
     if(n>=2)
    printf("fibnocci 2 is %d", b);
    for(int i=3;i<=n;i++){
    sum=a+b;
    printf("the %d  fibnocci  is %d\n ", i, sum);
    a=b;
b=sum;
    }
    return 0;
}