#include<stdio.h>
int main(){
    int n,org,sum=0,LD;
    printf("enter n:");
    scanf("%d",&n);
    org=n;
    while(n!=0){
        LD=n%10;
        sum = sum+(LD*LD*LD);
        n=n/10;
    }
    if(sum==org) {
        printf("this is a armstong number");
    }
    else {
        printf("this is not armstrong number");
    }
    return 0;
}