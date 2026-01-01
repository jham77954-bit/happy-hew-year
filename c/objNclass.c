#include <stdio.h>
int main()
{
/*
STRUCT = CLASS (blueprint)
OBJECT = variable of struct type
*/

/* pokemon acts like a CLASS */
struct pokemon
{
    int hp;      // health
    int attack;  // attack power
    int speed;   // speed
};

/* legendaryPokemon contains a pokemon object */
struct legendaryPokemon
{
    int specialAttack;   // extra power
    struct pokemon x;    // object of pokemon
};


    /* Objects of pokemon class */
    struct pokemon pikachu;
    struct pokemon charizard;

    pikachu.hp = 100;
    pikachu.attack = 55;
    pikachu.speed = 90;

    charizard.hp = 150;
    charizard.attack = 85;
    charizard.speed = 100;

    /* Object of legendaryPokemon */
    struct legendaryPokemon mewtwo;

    mewtwo.specialAttack = 200;
    mewtwo.x.hp = 180;
    mewtwo.x.attack = 95;
    mewtwo.x.speed = 130;

    /* Output check */
    printf("Pikachu Stats:\n");
    printf("HP = %d\n", pikachu.hp);
    printf("Attack = %d\n", pikachu.attack);
    printf("Speed = %d\n\n", pikachu.speed);

    printf("Mewtwo Stats:\n");
    printf("Special Attack = %d\n", mewtwo.specialAttack);
    printf("HP = %d\n", mewtwo.x.hp);
    printf("Attack = %d\n", mewtwo.x.attack);
    printf("Speed = %d\n", mewtwo.x.speed);
    return 0;
}
