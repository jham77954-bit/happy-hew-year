#include<stdio.h>
int main(){
    int arr[5]={6,7,8,9,4};
    int reverse[5];
    for(int i=0;i<=4;i++){
reverse[i]=arr[4-i];}
for(int i=0;i<=4;i++){
printf("%d ",reverse[i]);}
    return 0;
}