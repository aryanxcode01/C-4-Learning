#include<stdio.h>
#include<string.h>
typedef struct pokemon{
    int hp, speed , attack;
    char tier , name[25];
}pokemon;
void change(pokemon p){
    p.hp=150;
    p.attack=800;
    p.speed=400;
    p.tier = 'S';
    strcpy(p.name,"HARAMI");
    return ;
}
void main(){
    pokemon pikachu;
    pikachu.hp=100;
    pikachu.speed=200;
    pikachu.attack=290;
    pikachu.tier ='A';
    strcpy(pikachu.name,"JALWA");
    change(pikachu);
    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.speed);
    printf("%d\n",pikachu.attack);
    printf("%c\n",pikachu.tier);
    printf("%s\n",pikachu.name); // here value are not change by calling function/pass by value .
}