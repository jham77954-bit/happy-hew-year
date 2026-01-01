#include<stdio.h>
int main(){
    char arr[4]={'m' ,'u', 'k', 'e',};
    // printf("%c\n",arr[1]);
    // printf("%p\n",&arr[0]);
    //  printf("%p\n",&arr[1]);
    //   printf("%p\n",&arr[2]);
    //    printf("%p\n",&arr[3]);
    char ch='A';
    printf("%d\n",ch);
    char alp='a';
    int x=(int)alp;    //typecasting kar raha ha 
        printf("%d\n",x);
        char al='0';
    int v=(int)al;    //typecasting kar raha ha 
        printf("%d\n",v);
        char c='\0';   // null character , a special character represented by '\0' that whose askii value is 0
                         //indicates the end of a string in programming, allowing for proper string termination in character arrays.
         printf("%d\n",c);
    return 0;
}