#include<stdio.h>
int main(){
    int array[6],i,j;
    printf("enter 6 number");
    for(int i=0;i<=5;i++){
    scanf("%d",&array[i]);}

    for(i=0,j=5;i<j;i++,j--)
    {
        if(array[i]!=array[j]){
        printf("the array is not palindrome");
        break;}
    }

if(i>j){
    printf("the number is palindrome");
}

    return 0;
}