#include<stdio.h>
 void prime(int x){
    if(x<=1){
        printf("the number is neither prime nor composite");}
       else if(x==2){
          printf("the number is  prime ");  
        }
        else{
int a=0;
for(int i=2;i<=x/2; i++){
if(x%i==0){
    a=1;
    break;}
}
    if(a==1) printf("the number is composite");
    else  if (a==0)
    printf("the number is prime");
    
        }
     }
    int main() {
    int n;
    printf("enter given number");
    scanf("%d",&n);
     prime(n);
    return 0;
}


