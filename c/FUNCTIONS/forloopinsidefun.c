#include<stdio.h>
void greet(){
    printf("good morning\n");
     printf("how r u\n");
     printf("how was your day\n");
     return;
}
int main(){
    for(int i=1;i<=10;i++){
        greet();
    }
    return 0;
}