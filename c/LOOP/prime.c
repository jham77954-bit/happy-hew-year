#include<stdio.h>
int main(){
    int n;
    printf("enter a mumber:");
    scanf("%d",&n);
    int a=0;
    for(int i=2;i<=n/2;i++){
    if(n%i==0)
    a=1;
    break;
}
    if (n==1) 
    printf("the number is neither prime nor composite");
    else if (a==1)
    printf("the number is composite");
    else 
    printf("the number is prime");

return 0;
}