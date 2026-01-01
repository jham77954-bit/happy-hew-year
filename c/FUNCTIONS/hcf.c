#include<stdio.h>
int min(int a,int b){
    if(a<b)
    return a;
    else 
    return b;
}
    int gcd(int a,int b){
        int hcf=1;
        for(int i=1;i<=min(a,b);i++)
        if(a%i==0 && b%i==0){
            hcf=i;}
            return hcf;
    
    }

int main(){
    int a,b;
    printf("enter first number");
    scanf("%d",&a);
    printf("enter second number");
    scanf("%d",&b);
    int hcf=gcd(a,b);
    printf("gcd= %d\n  ",hcf);
    return 0;
}