#include<stdio.h>
#include<string.h>
void main(){
    typedef struct book{
        char name[45];
        float price;
        int noofpages;
    }book;
    book a,b;
    a.noofpages=120;
    a.price=45.5;
    strcpy(a.name,"HEROES");

    b.noofpages=345;
    b.price=34.89;
    strcpy(b.name,"JALWA");

    printf("%d\n",a.noofpages);
    printf("%f\n",b.price);
    printf("%s",b.name);
}