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
    printf("the size is %d",size);
    return 0;}