#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int fibo();
    int x = fibo(n);
    printf("%d",x);
    return 0;
}
int fibo (int n){
    if(n==1 || n==2 ) return 1;
    return fibo(n-1) + fibo (n-2);;
}