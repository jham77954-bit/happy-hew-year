#include<stdio.h>
int fibnacci(int n)
{
    if(n<=2)return 1;
    int a1= fibnacci(n-1);
    int a2= fibnacci(n-2);
    int a=a1+a2;
    return a;
    
}

int main(){
    int n;
      printf("enter a number");
    scanf("%d",&n);
     int a=fibnacci(n);
    printf("%d",a);
    return 0;

}