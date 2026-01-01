#include<stdio.h>
#include<stdbool.h>
#include<string.h>
typedef struct pokemon{ 
    int hp;
    int attack;
    int speed;
    char tier;
    char name[15];
}pokemon;       

int main(){
 pokemon pikachu;
 pikachu.hp=60;
  pikachu.attack=89;
 pikachu.speed=67;
 pikachu.tier='s';
 strcpy (pikachu.name,"pikachu");
pokemon*x=&pikachu;
printf("%p\n",&pikachu.hp);
printf("%p\n",&pikachu.attack);
printf("%p\n",&pikachu.speed);
printf("%p\n",&pikachu.tier);
printf("%p\n",&pikachu.name);  //  memory address of hp and &pikachu appears same 
                               //  because a structure pointer stores the base address of the structure,here hp
                             //  which is equal to the address of its first member, 
 printf("%p\n",x);
 
 
 return 0;}