#include<stdio.h>
int main(){
    int cp,sp,profit, loss;
    printf("enter cp");
    scanf("%d",&cp);
    printf("enter sp");
    scanf("%d",&sp);
    if(cp>sp){
    printf("loss=%d",cp-sp);
    }
    else if(sp=cp)
    printf("no profit no loss");
    else {
    printf("profit=%d",sp-cp);
    }
    return 0;
}