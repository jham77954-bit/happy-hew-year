#include <stdio.h>
#include <stdbool.h>

int main() {

    int arr[7] = {12, 21, 21, 42, 21, 6, 7};
    int x ;
    printf("enter the searched number");
    scanf("%d",&x);
    int idx = -1;
    bool flag = false;

    for(int i = 0; i <= 6; i++){
        if(arr[i] == x){
            flag = true;      // found in array
            idx = i;          // store index
            break;            // exit loop
        }
    }

    if(flag == false){
        printf("%d is not present in the array", x);
    }
    else{
        printf("%d is present in the array and its index is %d", x, idx);
    }

    return 0;
}