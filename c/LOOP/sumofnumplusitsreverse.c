#include<stdio.h>
int main (){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    int r=0;
    int temp=n;
    
    while (temp>0) {
        r=r*10;
        r=r+(temp%10);
        temp=temp/10;
    }
    int sum=r+n ;
    printf(" sum= %d \n",sum);
    return 0;
}