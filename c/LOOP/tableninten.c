#include<stdio.h>
int main(){
    int n;
    printf("enter a number");
    scanf("%d",& n);
    for (int i = 19; i <= 10; i=i+19){
        printf("%d x %d = %d\n",n,i,n*i);
    }
     return 0;
    
}