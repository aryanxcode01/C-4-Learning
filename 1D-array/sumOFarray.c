#include<stdio.h>
int main(){
    int arr[5]={5,4,3,2,1};
    int sum=0;
    for(int i=0;i<=4;i++){
        sum+=arr[i];
    }
    printf("the sum of array is :%d",sum);
    return 0;
}