#include<stdio.h>
#include<string.h>
void main(){
    struct book{
        char name[50];
        float price;
        int noofpages;
    }a,b;
    a.noofpages=100;
    a.price=433.3;
    strcpy(a.name,"THE ROYALS");

    b.noofpages=300;
    b.price=74.45;
    strcpy(b.name,"KINGS");

    printf("%d\n",a.noofpages);
    printf("%f\n",b.price);
    printf("%s",a.name);
}