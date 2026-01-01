#include<stdio.h>
#include<string.h>
int main (){
typedef struct pokemon{
     int hp;
    int speed;
    int attack;
    int tier;
    char name[34];
} pokemon;
pokemon a,b,c;

a.attack=78;
a.hp=89;
a.speed=90;
a.tier='h';
strcpy(a.name,"pintu");


// a.attack=b.attack;
// a.hp=b.hp;
// a.speed=b.speed;
// a.tier=b.tier;
// strcpy(b.name,a.name);
 
b=a; // for replacement of above five line or simply a ka  value a ma aa gya
strcpy(b.name,"motu")  ;  //for any change
  
b.attack=74;
printf("%d\n",b.attack);
printf("%s\n",b.name);

    return 0;

}