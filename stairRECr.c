#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int stair();
    int totalways= stair(n);
    printf("the total ways is %d",totalways);
    return 0;
}
int stair(int n){
    if(n==1 || n==2 || n==3) return n;
    return  stair(n-1)+ stair(n-2) + stair(n-3);
}