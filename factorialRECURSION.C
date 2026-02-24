#include<stdio.h>
int fact(int n){
    if (n==0 || n==1) return 1;
    return  n*fact(n-1);
}
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int product =  fact( n );
    printf("the factorial of n is %d",product);
    return 0;
}
