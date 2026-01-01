#include<stdio.h>
int main(){
    int n;
    printf("enter the marks");
    scanf("%d",&n);
    if(n>=91&&n<=100)
    printf("the excellent");
    else if(n>=81&&n<91)
    printf("very good");
    else if (n>=71&&n<81)
printf("good");
else if (n>=61&&n<71)
printf("can do better");
else if(n>=51&&n<61)
printf("average");
else if(n>=41&&n<51)
printf("below average");
else 
printf("below average");
    return 0;
}