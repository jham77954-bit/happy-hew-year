#include<stdio.h>
int main(){
int m,i,j;

printf("enter no. of rows:");
scanf("%d",&m);

for(int i=1;i<=m;i++){  // outer loop-->no. of line i.e rows
    
    for(int j=1;j<=m;j++){// inner loop-->no. of star in each line i.e columns
    if(j==m/2+1||i==m/2+1)
        printf("*");
        else printf(" ");
    
}  
 printf("\n");    }
return 0;}