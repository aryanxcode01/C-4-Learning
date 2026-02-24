#include<stdio.h>
int main(){
    int arr[2]={1,2};
    printf("%d %d",arr[0],arr[1]);
    void mast();
    mast(arr);
    printf("\n%d %d",arr[0],arr[1]);
    return 0;
}
void mast(int x[]){
    int temp =x[0];
    x[0]=x[1];
    x[1]=temp;
}