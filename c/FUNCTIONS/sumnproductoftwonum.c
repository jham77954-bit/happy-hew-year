#include<stdio.h>
int add (int x,int y){
return x+y;
}
int product(int x,int y){
    return x*y;
}


int main (){
    int a,b;
    printf("enter 1st number");
    scanf("%d",&a);
    printf("enter 2nd number");
    scanf("%d",&b);
    
    int sum=add(a,b);
    printf(" sum is %d \n",sum);
    int multiply=product(a,b);
    printf(" product is %d ",multiply);
    return 0 ;
}