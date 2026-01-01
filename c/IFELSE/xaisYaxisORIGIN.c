#include<stdio.h>
int main(){
    int x,y;
    printf("enter x coordinate");
    scanf("%d",&x);
    printf("enter y coordinate");
    scanf("%d",&y);
    if(x==0&&y==0)
    printf("origin");
 else if(x==0)
printf("y coordinate point");
else if(y==0)
printf("x coordinate point");
else
printf("the coordinate is on plane");
return 0;
}