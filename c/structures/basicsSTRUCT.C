#include<stdio.h>
int main(){
// struct pokemon{  // user define data type
//     int hp;
//     int speed;
//     int attack;
//     int tier;
// };
// struct pokemon pikachu;
// pikachu.attack=60;
// pikachu.hp=50;
// pikachu.tier='a';
// pikachu.speed=100;
 
// struct pokemon chamu;
// chamu.attack=70;
// chamu.hp=60;
// chamu.speed=80;
// chamu.tier='s';
// printf("%d\n",pikachu.hp);
// printf("%c",pikachu.tier);

// better method of initialization, declaration till now in below ;

struct pokemon{  // user define data type
    int hp;
    int speed;
    int attack;
    int tier;
} pikachu,chamu;

pikachu.attack=60;
pikachu.hp=50;
pikachu.tier='a';
pikachu.speed=100;
 
chamu.attack=70;
chamu.hp=60;
chamu.speed=80;
chamu.tier='s';
printf("%d\n",pikachu.hp);
printf("%c",pikachu.tier);
    return 0;
}