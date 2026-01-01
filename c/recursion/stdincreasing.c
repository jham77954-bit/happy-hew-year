                                                                                #include<stdio.h>
void decrease(int n){
    if(n == 0) return ; 
     decrease(n-1);
    printf("%d  \n",n);
    
}
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    decrease(n);
    
    return 0;
}