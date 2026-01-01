#include<stdio.h>
int main(){
    int arr[8]={5,6,7,8,9,3,4,7};
    int x=14;
    int totaltriplet=0;
    for(int i=0;i<=7;i++){
    for(int j=i+1;j<=7;j++){
        for(int k=j+1;j<=7;j++){
    if(arr[i]+arr[j]+arr[k]==x){
    totaltriplet++;
printf("(%d, %d ,%d)\n",arr[i],arr[j],arr[k]);
}
        }
}
}
    printf("%d",totaltriplet);
    return 0;
}