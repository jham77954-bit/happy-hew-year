#include <stdio.h>

int main() {
    int n;
    printf("enter how many u want ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        printf("hello mukesh\n");  // <-- FIXED
    }
     return 0;
}