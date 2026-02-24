#include<stdio.h>
#include<string.h>
#include<stdbool.h>
void main(){
    typedef struct date{
        int day, month , year;
    }date;
    date a,b;
    
    printf("a.day= ");
    scanf("%d",&a.day);
    printf("a.month=");
    scanf("%d",&a.month);
    printf("a.year = ");
    scanf("%d",&a.year);

    printf("b.day= ");
    scanf("%d",&b.month);
    printf("b.month= ");
    scanf("%d",&b.month);
    printf("b.year= ");
    scanf("%d",&b.year);


    bool flag = true ;

    if (a.day!=b.day) flag = false ;
    if(a.month!=b.month) flag = false;
    if(a.year!=b.year) flag = false;

    if(flag == true ) printf("the date are equal");
    else printf("the date are not equal");

}