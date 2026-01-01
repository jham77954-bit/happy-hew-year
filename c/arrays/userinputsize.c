#include<stdio.h>
int main(){
    int n;
    printf("enter size of array");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
    scanf("%d  ",&arr[i]);}
    for(int i=0;i<=n-1;i++){
     printf("%d ",arr[i]);}
     return 0;
    }     //This code takes N numbers from the user and prints them back.