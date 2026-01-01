#include<stdio.h>
#include<string.h>
int main(){
char arr[]="hello mukesh jha ";
arr[1]='a';
// int i=0;
// while(arr[i]!='\0')
// {
//     printf("%c",arr[i]);
//     i++;
// }
printf("%s",arr);  // this line for not using loop but include string.h above 
return 0;
}