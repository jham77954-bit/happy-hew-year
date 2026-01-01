#include<stdio.h>
int main (){
    void india();    //prototype
    india();
    return 0;
}
    void india(){
    printf("u r an indian");
    void australia ();  // prototype
    australia();
    return ;
}
void australia() {
printf("u r an australian");
void england();    //protptype
england();
return ;
}
void england(){
printf("u an england");
return;
}