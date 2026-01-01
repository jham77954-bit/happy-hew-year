#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6]={6,7,8,9,5,4};
    int max=INT_MIN;
    int smax=INT_MIN;
//     for(int i=0;i<=5;i++){
// if(arr[i]>max)
// max=arr[i];
//     }
//     for(int i=0;i<=5;i++){
// if(arr[i]!=max && smax<arr[i])
// smax=arr[i];
//     }
for(int i=0;i<=5;i++){
    if(max<arr[i]){
        smax=max;//smax is now previous max
        max=arr[i];///maxis now a new max
    }
    else if (smax<arr[i]&& max!=arr[i]){
        smax=arr[i];}
}
    printf("%d",smax);
    return 0;
}