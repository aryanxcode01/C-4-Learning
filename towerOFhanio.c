#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    void tower();
    tower(n,'a','b','c');
    return 0;
}
void tower(int n, int s , int h , int d){
    if(n==0) return ;
    tower(n-1,s,d,h);
    printf("%c -> %c\n",s,d);
    tower(n-1,h,s,d);
    return ;
}