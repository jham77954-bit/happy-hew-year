#include<stdio.h>
int decrease(int n){
    if(n == 0)       // base case
        return 0 ;
        printf("%d  ",n);
    return decrease(n-1);
}
int main(){
    int n;
    printf("enter number");
    scanf("%d",&n);
    
    int dec=decrease(n);
    printf("%d",dec);
    return 0;
}