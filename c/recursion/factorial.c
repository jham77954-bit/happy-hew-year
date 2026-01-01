#include<stdio.h>
int factorial(int n){
if (n==1||n==0)
return 1;
return  n*factorial(n-1);  //u cam use int recan=n*factorial(n-1);
                               // return recan;
}
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    int fact=factorial( n);
    printf("%d", fact);
    return 0;
}