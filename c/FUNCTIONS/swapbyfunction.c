#include<stdio.h>
void swap(int *a,int *b){
    int temp=*a;  //temp=2
    *a=*b;        //a=9
    *b=temp;//*y=2means b=2;
    return;
}
int main(){
    int a;
    printf("enter 1st number");
    scanf("%d",&a);
    int b;
    printf("enter 2nd number");
    scanf("%d",&b);
    swap(&a,&b);
    
    printf("the value of 1st number %d\n ",a);
    printf("the value of 2nd number %d\n ",b);
return 0;
}