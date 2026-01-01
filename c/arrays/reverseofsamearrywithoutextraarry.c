#include<stdio.h>
void rev(int arr[]){
// int i=0;
// int j=4;
// while(i<j){ if want to use while loop then above commented 3 line
for(int i=0,j=4;i<j;i++,j--){
    int temp=arr[i];
    arr[i]=arr[j];
     arr[j]=temp;
    i++;
    j--;
}
return;
}
    //int main(){
    // int arr[5]={6,7,8,9,4};
    // int rev[5];
    // for(int i=0;i<=4;i++){
    //  rev[i]= arr[4-i];}
    // for(int i=0;i<=4;i++){
    //  arr[i]= rev[i];}

    // for(int i=0;i<=4;i++){
    // printf("%d ",arr[i]);}   one of the method commented here
    int main(){
    int arr[5]={6,7,8,9,4};
    rev(arr);
    
     for(int i=0;i<=4;i++){
      printf("%d ",arr[i]);}
    return 0;
}