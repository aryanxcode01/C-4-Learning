#include<stdio.h>
#include<stdbool.h>
void main(){
    int n,x,mid,low, high;
    printf("no of elements:");
    scanf("%d",&n);
    int arr[n],i;
    bool flag = false;
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("element to be search");
    scanf("%d",&x);
    low =0;
    high = n-1;
    while(low<=high){
        mid = (low +high)/2;
        if (arr[mid]==x){
            flag=true;
            break;
        }
        else if(arr[mid]>x){
            high = mid -1;
        }
        else low = mid+1;
    }
    if(flag == true ) {
        printf("element present at %dth index ",mid);
    }
    else{
         printf("unsuccessful element");
    }
        
}