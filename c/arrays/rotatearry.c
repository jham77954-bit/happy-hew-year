#include<stdio.h>
void rev( int arr[],int si, int ei){
    for( int i=si,j=ei;i<j;i++,j--){
    int temp=arr[si];
    arr[si]=arr[ei];
    arr[ei]=temp;
    }
return;
}
int main (){
    int arr[6]={1,2,3,4,5,6,};
    int n=6;
    int k;
    printf("enter rotating index array:");
    scanf("%d",&k);
    k=k%n;
rev(arr,0,n-1);
rev(arr,0,k-1);
rev(arr,k,n-1);
for(int i=0;i<=5;i++){
printf("%d  ",arr[i]);}
    return 0;
}