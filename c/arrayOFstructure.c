#include<stdio.h>
#include<string.h>
int main(){
typedef struct pokemon {
    int hp;
    int speed;
    int attack;
    char tier;
    char name[15];
} pokemon;
pokemon arr[3]; // arr[0],arr[1],   .......arr[2]
arr[0].attack=78;
arr[0].hp=100;
arr[0].speed=78;
arr[0].tier='a';
strcpy(arr[0].name,"charizard");

arr[1].attack=88;
arr[1].hp=130;
arr[1].speed=98;
arr[1].tier='s';
strcpy(arr[1].name,"mewtwo");

arr[2].attack=68;
arr[2].hp=120;
arr[2].speed=38;
arr[2].tier='b';
strcpy(arr[2].name,"pikachu");

for(int i=0;i<3;i++){
printf(" Name:%s\n",arr[i].name);
printf(" Attack: %d\n",arr[i].attack);
printf(" Hp: %d\n",arr[i].hp);
printf("Speed:%d\n",arr[i].speed);
printf("Tier:%c\n",arr[i].tier);
}
    return 0;

}
