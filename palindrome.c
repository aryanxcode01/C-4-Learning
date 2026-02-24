#include<stdio.h>
int main(){
    int n,LD,org,r=0;
    printf("enter n:");
    scanf("%d",&n);
    org=n;
    while(n!=0){
        LD=n%10;
        r=LD+(r*10);
        n=n/10;
    }
    if (org==r) {
    printf("this is a palindrome number");
    }
    else{
    printf("this is not a palindrome number");
    }
    return 0;
}