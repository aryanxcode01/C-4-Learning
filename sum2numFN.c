#include<stdio.h>
int main(){
    int a,b;
    printf("enter nummbers:");
    scanf("%d %d",&a,&b);
    int add();
    int sum = add (a,b);
    printf("the sum is %d",sum);
    return 0;
}
int add(int a,int b){
    return a+b;
}