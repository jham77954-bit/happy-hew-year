#include<stdio.h>
int main (){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    int reverse =0;
    int ld;
    while (n>0) {
        reverse=reverse*10;
        ld=n%10;
        reverse=reverse+ld;
        n=n/10;

    }
    printf("the reverse of number is %d ",reverse);
    return 0;
}