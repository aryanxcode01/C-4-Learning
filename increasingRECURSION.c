#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    void increasing();
    increasing(n);
    return 0;
}
void increasing(int n){
    if(n==0) return ;
    increasing(n-1);
    printf("%d\n",n);
}