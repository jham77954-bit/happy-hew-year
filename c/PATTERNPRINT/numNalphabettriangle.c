#include<stdio.h>
int main(){
int n;
printf("enter no. of rows");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    if(i%2==0){
    int a=65;
    for(int j=1;j<=i;j++){
printf("%c",(char)a);
a++;}
printf("\n");}
else if(i%2!=0){
int a=1;
    for(int k=1;k<=i;k++){
printf("%d",a);
a++;}
printf("\n");
}}
    return 0;

}