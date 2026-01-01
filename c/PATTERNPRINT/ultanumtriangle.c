#include<stdio.h>
int main(){
int n;
printf("enter the number");
scanf("%d",&n);

// for(int i=1;i<=n;i++){
//     for(int j=1;j<=(n+1)-i;j++){  //(n+1)-i because logic:i+j=n+1
// printf("%d",j);
//     }
//     printf("\n");
// }
int a=n;
for(int i=1;i<=n;i++){
    for(int j=1;j<=a;j++){
printf("%d",j);
    }
    a--;
    printf("\n");
}

    return 0;
}