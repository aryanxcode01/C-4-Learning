#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[6]={1,2,2,10,10,10};
    for(int i=0;i<=5;i++){
        bool flag = false;
        for(int j = i+1;j<=5;j++){
            if(arr[i]==arr[j]){
                flag = true;
            }
        }
        if(flag==false ) printf("the unique element  is %d",arr[i]);
        break;
    }
    return 0;
}