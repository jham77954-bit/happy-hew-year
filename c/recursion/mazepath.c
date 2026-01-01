#include<stdio.h>

    int maze (int cc,int cr,int er ,int ec){
        int rightways =0;
        int downways=0;

        if (cc==ec&&cr==er) return 1;
        if(cc==ec){
        downways +=maze(cc,cr+1,er,ec);}
        if(cr==er){
        rightways +=maze(cc+1,cr,er,ec);}
        if(cc<ec&&cr<er){
        downways +=maze(cc,cr+1,er,ec);
        rightways +=maze(cc+1,cr,er,ec);}
        int noofways=rightways+downways  ; 
       return  noofways;
    }
int main()
{
    int n,m;
      printf("enter no. of rows");
    scanf("%d",&n);
    printf("enter no. of column");
    scanf("%d",&m);
     int nOofways =maze( 1,1, n,m);
     printf("%d",nOofways); 
    return 0;
}