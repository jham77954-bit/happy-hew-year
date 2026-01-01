#include<stdio.h>
#include<stdbool.h>
#include<string.h>
int main(){
 typedef struct pokemon{  // user define data type
    int hp;
    int speed;
    int attack;
    char tier;
    char name[15];
}pokemon;

typedef struct legendarypokemon{
    pokemon normal;
    char ability[30];
}legendarypokemon;
typedef struct godpokemon{
 legendarypokemon legend;
 int specialattack;   
}godpokemon;

godpokemon arceous;
arceous.specialattack=300;
strcpy(arceous.legend.ability,"turnsanyoneintostone");
arceous.legend.normal.attack=500;
arceous.legend.normal.hp=787;
arceous.legend.normal.speed=223;
strcpy(arceous.legend.normal.name,"arceous");

legendarypokemon mewtwo;
strcpy(mewtwo.ability,"pressure");
mewtwo.normal.attack=180;
mewtwo.normal.hp=140;
strcpy(mewtwo.normal.name,"mewtwo");
mewtwo.normal.speed=80;
mewtwo.normal.tier='s';

 printf("God Pokemon: %s\n", arceous.legend.normal.name);
    printf("Ability: %s\n", arceous.legend.ability);
    printf("HP: %d\n", arceous.legend.normal.hp);
    printf("Attack: %d\n", arceous.legend.normal.attack);
    printf("Speed: %d\n", arceous.legend.normal.speed);
    printf("Special Attack: %d\n", arceous.specialattack);

return 0;}