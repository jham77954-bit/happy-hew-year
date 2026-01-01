#include<stdio.h>
int main(){
    int arr[3]={2,4,5};
    int product=1;
    for(int i=0;i<=2;i++){
        product=product*arr[i];
    }
    printf("%d",product);
    return 0;
}