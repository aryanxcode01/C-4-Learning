#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr [7]={12,4,24,55,566,32,5};
    bool flag = false;
    int x=566, idx=1;
    for(int i=0;i<=6;i++){
        if (arr[i]==x){
            flag = true ;
            idx =i;
            break;
        }
    }
    if(flag==false) printf("this element is not present in this array");
    else printf("%d is present  in this array and its index is %d",x,idx);
    return 0;
}