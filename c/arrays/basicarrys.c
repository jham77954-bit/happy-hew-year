#include<stdio.h>
int main(){
     int arr[5]={2,4,6,8,1};
     
    // arr[4]=100;   //{2,4,6,8,100}; aaray change
    // arr[1]=1;    //{2,1,6,8,100}; aaray change
   // printf("%d",arr[1]);
    //float arr[4]={1.2,3.4,5.6};
   // printf("%f",arr[2]);
   /// char arr[5]={'a','b','#','%','@'};
   // printf("%c",arr[3]);
   
    for(int i=0;i<=4;i++)  { 
     printf("\nenter element number %d--> ",i+1);
     scanf("%d",&arr[i]);}
     printf("%d",arr[2]);
    
    return 0;
}