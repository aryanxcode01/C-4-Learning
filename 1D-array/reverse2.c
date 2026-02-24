#include<stdio.h>
int main(){
    int arr[3]={1,2,1},i,j;
    void reverse();
    reverse(arr);
    for(j=0;j<=2;j++){
    printf("%d ",arr[j]);
    }
    return 0;
}
void reverse(int arr[]){
    int i=0,j=2;
    while(i<j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}