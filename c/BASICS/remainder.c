#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter  the dividend");
    scanf("%d",&a);
    printf("enter  the divisor");
    scanf("%d",&b);
    c=a/b;
int r=a-b*c;        //for remainder use % operator like r=a%b
                    // if a<b then we will get remainder as the smaller number i.e a
                    // like a%b=a ,2%5=2 here or 2%3=2 and so on
printf("the remainder is %d",r); 
    return 0;
}