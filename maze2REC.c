#include<stdio.h>
int main(){
    int n,m;
    printf("enter rows:");
    scanf("%d",&n);
    printf("enter columnes:");
    scanf("%d",&m);
    int maze2();
    int totalways=maze2(n,m);
    printf("the totalways is %d",totalways);
    return 0;
}
int maze2(int n , int m){
    int rightways = 0, downways=0;
    if(n==1 || m==1) return 1;
    if(n==1) rightways= maze2(n,m-1);
    if(m==1) downways = maze2(n-1,m);
    if(n>1 && m>1) {
        rightways= maze2(n,m-1);
        downways= maze2(n-1,m);
    }
    int totalways = rightways + downways;
    return totalways;
}