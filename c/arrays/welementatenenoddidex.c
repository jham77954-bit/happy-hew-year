#include<stdio.h>
int main(){
    int arr[8]={5,6,7,8,9,3,4,9};
    int sum=0;
    int sum2=0;
    for(int i=0;i<=7;i++){
    if(arr[i]%2==0)
    sum=sum+arr[i];//6,8,3,9
    else
    sum2=sum2+arr[i];}//5,7,9,4
    int diff=sum-sum2;
    printf("%d",diff);
    return 0;
}