#include<stdio.h>
int main(){
    //  printf("*****\n*****\n*****\n\n");
int n;
int m;
printf("enter no. of column:");
scanf("%d",&n);
printf("enter no. of rows:");
scanf("%d",&m);
for(int i=0;i<m;i++){  // outer loop-->no. of line i.e rows
    for(int i=0;i<n;i++){// inner loop-->no. of star in each line i.e columns
    printf("* ");}
    printf("\n");
    return 0;}