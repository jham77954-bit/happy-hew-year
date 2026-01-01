#include <stdio.h>

int main() {
    int n,sum ,original,digit;

    for(n=1;n<=500;n++){
        original=n;
        sum=0;
        while(original>0){   
        digit=original%10;
        sum=sum+(digit*digit*digit);
        original=original/10;
    }
        if(sum==n){
            printf("%d",n);
        }
    }
        return 0;
    }
    
    


