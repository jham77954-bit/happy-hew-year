#include <stdio.h>

struct pokemon {
    int hp;
    int attack;
    int speed;
};
  // Function that attempts to change the pokemon's attributes
void change(struct pokemon p) {
    p.hp = 70;
    p.attack = 60;
    p.speed = 110;
}

int main() {
    struct pokemon pikachu;
    pikachu.hp = 60;
    pikachu.attack = 50;
    pikachu.speed = 100;

    change(pikachu);  //  structure are Passed by value, so original pikachu remains unchanged

    printf("%d\n", pikachu.hp);
    printf("%d\n", pikachu.attack);
    printf("%d\n", pikachu.speed);
    
  // The change function receives a copy of pikachu, so any modifications inside change do not affect the original object in main.
    return 0;
}
