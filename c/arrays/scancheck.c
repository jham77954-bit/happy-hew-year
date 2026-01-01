#include<stdio.h>
int main(){
    int i,a=2,b=3;
    int arr[a+b];
    for(i=0;i<a+b;i++){
        scanf("%d",&arr[i]);
        printf("%d \n",arr[i]);
    }
    return 0;
}
//This code:
//Creates an array
//Takes 5 inputs
//Stores them
//And prints them