#include<stdio.h>
#include<string.h>
typedef struct pokemon{
    int hp,speed;
    char name[25] ,tier; 
}pokemon;
void change(pokemon *p){
    p->hp=200;
    (*p).speed=140;
    p->tier='S';
    strcpy(p->name,"BEN 10");
}
void main(){
    pokemon pikachu;
    pikachu.hp=100;
    pikachu.speed=120;
    pikachu.tier = 'A';
    strcpy(pikachu.name,"BALTOISE");

    change(&pikachu);

    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.speed);
    printf("%c\n",pikachu.tier);
    printf("%s",pikachu.name);
}