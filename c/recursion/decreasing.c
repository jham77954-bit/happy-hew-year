#include<stdio.h>
void greeting(int n){
    if(n == 0)       // base case
        return  ;
        printf(" good morning\n ");
    return greeting(n-1);  ///can use only greeting(n-1); also
}
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    greeting(n);
    printf("%d",greeting);
    return 0;
}