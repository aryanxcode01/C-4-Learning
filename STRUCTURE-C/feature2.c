#include<stdio.h>
#include<string.h>
void main(){
    typedef struct pokemon{
        int hp,speed,attack;
        char tier ;
        char name [15];
    }pokemon;
    typedef struct legendarypokemon{
        pokemon normal;
        char ability[50];
    }legendarypokemon;
    typedef struct godpokemon{
        legendarypokemon legend;
        int speacialattack;
    }godpokemon;
    godpokemon arceus;
    arceus.speacialattack=400;
    strcpy(arceus.legend.ability,"turn anyone to stone");
    arceus.legend.normal.speed=100;
    strcpy(arceus.legend.normal.name,"DELHI SE HU BC");

    printf("%d\n",arceus.speacialattack);
    printf("%s\n",arceus.legend.ability);
    printf("%d\n",arceus.legend.normal.speed);
    printf("%s\n",arceus.legend.normal.name);
}