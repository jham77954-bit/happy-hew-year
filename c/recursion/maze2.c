#include<stdio.h>
int maze2(int n,int m)
{
    
    if(n==1&&m==1) return 1;
    int rightways=0;
    int downways=0;
    if(n==1)//
    rightways+=maze2(n,m-1);
    if(m==1)
    downways+=maze2(n-1,m);
    if(n>1&&m>1){
    rightways+=maze2(n,m-1);
    downways+=maze2(n-1,m);}
     int numofways=rightways+downways;
    return numofways;
}
int main (){
    int n,m;
    printf("enter no of rows");
    scanf("%d",&n);
    printf("enter no of columns");
    scanf("%d",&m);
int noOfways=maze2(n,m);
printf("%d",noOfways);
    return 0;
}