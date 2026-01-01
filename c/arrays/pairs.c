#include<stdio.h>
int main(){
    int arr[8]={5,6,7,8,9,3,4,7};
    int x=14;
    int totalpairs=0;
    for(int i=0;i<=7;i++){
    for(int j=i+1;j<=7;j++){
        
    if(arr[i]+arr[j]==x){
    totalpairs++;
printf("(%d, %d )\n",arr[i],arr[j]);

        }
}
}
    printf("%d",totalpairs);
    return 0;
}