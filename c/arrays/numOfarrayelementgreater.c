#include<stdio.h>
int main(){
    int x=3;
    int arr[5]={4,5,6,7,3};
    int count=0;
for(int i=0;i<=5;i++){
    if(arr[i]>x)
    count++;
}
printf("%d",count);
    return 0;
}