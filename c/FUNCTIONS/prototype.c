#include<stdio.h>
int main(){
    void fun();// this is function prototype jiska use ham
               // chaiha function ko chaiha ham call hona ka 
               //  nicha rakha ya upar rakha sab ma run karaga 
               //but in grneral call ka upar rakha jata ha
    fun();
    return 0;
} 
void fun() {
    printf("hello");
}