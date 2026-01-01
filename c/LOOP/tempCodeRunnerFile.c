#include <math.h>

int main() {
    int n,sum,limit ,original,digits,digit;
printf("Enter limit: ");
    scanf("%d", &limit);
    for(n=1;n<=limit;n++){
        digits = 0;
        int temp = n;
        while(temp > 0){
            digits++;
            temp /= 10;
        }

        original = n;
        sum = 0;
        
        while(original>0){   
        digit=original % 10;
        sum=sum+pow(digit,digit);
        original=original/10;
    }
        if(sum==n){
            printf("%d\n",n);
        }
    }
        return 0;
    }
    
    


