#include<stdio.h>
#include<stdio.h>
int main(){
    int a,b;
    printf("enter a:");
    scanf("%d",&a);
    printf("enter b:");
    scanf("%d",&b);
    int powerlog();
    int value = powerlog(a,b);
    printf("%d",value);
    return 0;
}
int powerlog(int a, int b){
    if(b==0) return 1;
    int x = powerlog(a,(b/2));
    if(b%2==0) return x*x;
    else return x*x*a;
}
