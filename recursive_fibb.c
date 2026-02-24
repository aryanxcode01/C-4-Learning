#include <stdio.h>
void fibb(int a, int b, int m, int n){
    if (m==n-1)   return ;
    if (m==0) printf("%d ", a);
    if (m==1) printf("%d ", b);
    else{
        printf("%d ", b);
    }
    fibb(b, a+b, m+1, n);
}
int main(){
    int n;
    int a=0, b=1, m=0;
    printf("enter the number of time you want to run the fibb series :  ");
    scanf("%d", &n);
    fibb(a, b, m, n);
}