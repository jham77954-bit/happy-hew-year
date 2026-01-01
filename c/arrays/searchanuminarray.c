#include <stdio.h>

int main() {

    int arr[7] = {12, 21, 21, 42, 21, 6, 7};
    int x ;
    printf("enter the searched number");
    scanf("%d",&x);
    int count = 0;

    for(int i = 0; i < 7; i++){
        if(arr[i] == x){
            count++;
        }
    }

    if(count == 0){
        printf("%d is not present in the array", x);
    }
    else{
        printf("%d is present %d times in the array ", x, count);
    }

    return 0;
}