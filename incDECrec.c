#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    void decreasing();
    decreasing(n);    
    return 0;
}
void decreasing(int n){
    if(n==0) return ;
    printf("%d\n",n);
    decreasing(n-1);
    printf("%d\n",n);
    return;
}

