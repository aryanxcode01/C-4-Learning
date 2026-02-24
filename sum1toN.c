#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int  sum();
    int add =sum(n);
    printf("%d\n",add);
    return 0;
}
int sum(int n){
    if(n==0) return ;
    return n+sum(n-1);
}