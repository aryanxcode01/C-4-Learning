#include<stdio.h>
int main(){
    int a,b;
    printf("enter a and b  is :");
    scanf("%d %d",&a,&b);
    void swap();
    swap(&a,&b);
    printf("the value of a is %d\n",a);
    printf("the swap value of b is %d",b);
    return 0;
}
void swap(int *x, int *y){
    int temp;
    temp= *x;
    *x = *y;
    *y =temp;
    return;
}
