#include<stdio.h>
int main (){
    char str[88];
    puts("enter the given string:");
    //scanf("%[^\n]s",str);  too hectic 
    gets(str);
    /// for taking size
    int size=0;
    int k=0;
    while(str[k]!='\0'){
size++;
k++;
    }
    // for reverse
    for(int i=0,j=size-1;i<=j;i++,j--){
    char tem=str[i];
    str[i]=str[j];
str[j]=tem;

    }
    puts("The reverse string is:");
    puts(str);
    return 0;

}