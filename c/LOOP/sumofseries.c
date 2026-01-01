#include<stdio.h>
int main (){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    int sum=0;
    //1-2+3-4+5-6+.......nterms
    if(n%2==0) 
    sum=-n/2; // for (int i=1;i<=n;i++)if(i%2!=0) sum=sum+i else sum=sum-i
     else 
     sum =-n/2+n;

printf("the sum of first n numberis%d",sum);
return 0;
}
