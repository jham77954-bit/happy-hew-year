#include<stdio.h>
int stair(int n)
{
    if(n==0||n==1)return 1;
     int a =stair(n-1)+stair(n-2);
    return a;    
}

int main(){
    int n;
      printf("no. of stair");
    scanf("%d",&n);
     int a=stair(n);
    printf("%d",a);
    return 0;

}