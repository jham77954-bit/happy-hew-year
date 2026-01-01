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

void change(pokemon*p){
    // (*p).hp=78; (*x).something=x->something  // both r same
    // (*p).attack=68; 
    // (*p).speed=88;    
    // (*p).tier='s';
        p->hp=68;
     p->attack=68; 
      p->speed=88;
      p->tier='s';
     strcpy ((*p).name,"rikachu");
return;
}
int main(){
 pokemon pikachu={60,89,67,'s',"pikachu"}; // better representation than below five line
                                            // but in same sequence as above global variable
//  pikachu.hp=60;
//   pikachu.attack=89;
//  pikachu.speed=67;
//  pikachu.tier='s';
//  strcpy (pikachu.name,"pikachu");

printf("%d\n",pikachu.hp);
printf("%d\n",pikachu.attack);
printf("%d\n",pikachu.speed);
printf("%c\n",pikachu.tier);
printf("%s\n",pikachu.name);

change(&pikachu);

printf("%d\n",pikachu.hp);
printf("%d\n",pikachu.attack);
printf("%d\n",pikachu.speed);
printf("%c\n",pikachu.tier);
printf("%s\n",pikachu.name);
  return 0;}