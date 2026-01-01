#include<stdio.h>
int sum(int n){
if (n==1)
return ;
int r=n+sum(n-1);
return;  //u cam use int recan=n*factorial(n-1);
                               // return recan;
}
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
     int r =sum( n);
    printf("%d", r);
    return 0;
}