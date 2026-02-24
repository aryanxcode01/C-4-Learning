#include<stdio.h>
int main(){
    int arr[5]={5,4,3,6,8};
    printf("%d",arr[0]);
    void fun();
    fun(arr);
    printf("\n%d",arr[0]);
    return 0;
}
void fun (int x[]){
    x[0]=103;
    return;
}