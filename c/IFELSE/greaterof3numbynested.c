#include<stdio.h>
int main(){ 
    int a,b,c;
    printf("enter a number");
    scanf("%d" ,&a);
    printf("enter 2nd number");
    scanf("%d" ,&b);
    printf("enter 3rd number");
    scanf("%d" ,&c);
    if(a>b){// b is out of race
       if (a>c)  
        printf("%d is greatest,a");
        else // a<c    -->b<a<c
        printf("%d is greatest" ,c);
    }
    else {//b>a a ab sabsa bada nhi ha
        if(b>c)
        printf("%d is greatest",b);
    else//c>b--->a<b<c
     printf("%d is greatest",c);}
    return 0;
}