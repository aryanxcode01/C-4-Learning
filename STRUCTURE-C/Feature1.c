#include<stdio.h>
#include<string.h>
void main(){
    typedef struct pokemon{
        int hp;
        int  speed;
        char tier;
        char name[24];
    }pokemon;
    pokemon a,b;
    a.hp=100;
    a.speed = 200;
    a.tier = 'A';
    strcpy(a.name,"pikachu");

    b=a; // transfer all attributes a->b

    printf("%c\n",b.tier);
    strcpy(b.name,"HEPTASOURES");
    printf("%s\n",b.name);
    printf("%s\n",a.name);
    b.speed=300;
    printf("%d\n",b.speed);
    printf("%d\n",a.speed); // hence it is deep copy

}