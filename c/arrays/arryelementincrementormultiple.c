#include<stdio.h>
int main (){
    int intz[8]={1,2,3,4,5,6,7,8};
    for(int i=0;i<=7;i++){
        if(i%2==0)
        intz[i]=intz[i]+10;
        else
        intz[i]=intz[i]*2;
    }
    for(int i=0;i<=7;i++){
    printf("%d  ",intz[i]);}
    return 0;
}