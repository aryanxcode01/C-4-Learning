
#include<stdio.h>
int ispalindrome(int n){
    int original=n, r=0,ld;
    while(n!=0){
        ld=n%10;
        r=(r*10)+ld;
        n=n/10;
    }
    return (original==r);
}
void main(){
    int n;
    printf("palindrome number from 1 to ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(ispalindrome(i)){
        printf("%d ",i);
        }
    }
}