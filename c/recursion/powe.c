#include<stdio.h>
int power(int a,int b ){
   // int power=1;
   // for(int i=1;i<=b;i++){
  //  power=power*a;
  //  }
   // return power;}
   if (b==0) return 1;
   return a*power(a,b-1);
 }
int main(){
    int a,b;
    printf("enter base");
    scanf("%d",&a);
    printf("enter power");
    scanf("%d",&b);
    
    
    int p=power(a,b);
    printf("%d raised to the power %d is %d ",a,b,p );
    return 0;
}