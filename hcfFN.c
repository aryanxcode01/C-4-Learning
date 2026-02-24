#include<stdio.h>
int main(){
    int a,b;
    printf("enter n:");
    scanf("%d",&a);
    printf("enter b:");
    scanf("%d",&b);
    int gcd();
    int hcf= gcd(a,b);
    printf("the hcf of a and b is %d",hcf);
    return 0;
}
int gcd(int a, int b){
    int hcf;
    int min();
    for(int i=min(a,b);i>=1;i--){
        if(a%i==0 && b%i==0){
            hcf =i;
            break;
        }
    }
    return hcf;
}
int min(int a, int b){
    if(a<b) return a;
    else return b;
}