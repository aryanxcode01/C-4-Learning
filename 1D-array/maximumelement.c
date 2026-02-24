#include<stdio.h>
int main(){
    int arr[7]={25,58,55,556,44,99,45};
    int max = arr[0];
    for(int i=0;i<=6;i++){
        if(max<arr[i]) max= arr[i];
    }
    printf("%d",max);
    return 0;    
}