#include<stdio.h>
int main(){
    int n,LD,sum=0,count=0;
    printf("enter n:");
    scanf("%d",&n);
    while(n!=0){
        LD=n%10;
        count++;
        n=n/10;
    }
    printf("the count of digits is %d",count);
    return 0;
}