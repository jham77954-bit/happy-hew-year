#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter age of ram");
    scanf("%d",&a);
    printf("enter age of ramu");
    scanf("%d",&b);
    printf("enter age of ramayan");
    scanf("%d",&c);
if(a<b){
    if(a<c)
    printf(" ram is youngest ");
     else
     printf(" ramayan is youngest ");
}
else {
    if(b<c)
    printf(" ramu is youngest ");
    else
    printf("ramayan is youngest ");
}
return 0;}