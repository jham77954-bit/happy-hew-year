#include<stdio.h>
int main(){
    int a=25;//int*  int ka addres store karta ha
    int*x=&a;
//vip   *x=7   then value of a changed
    int **y=&x; /// int**   int* (pointer) ka address store karta hai
    int***z=&y;
    printf("%d\n",a);
    printf("%d\n",*x);
    printf("%d\n",**y);
    printf("%d\n",***z);
    return 0;
}