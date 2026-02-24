#include<stdio.h>
#include<limits.h>
#include<string.h>
void main(){
    int n;
    printf("entrer n:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("unsorted array :");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    for(int i=0;i<(n-1);i++){
        int min = INT_MAX;
        int minidx=-1;
        for(int j=i;j<=(n-1);j++){
            if(min>arr[j]){
                min = arr[j];
                minidx=j;
            }
        }
        int temp = arr[minidx];
        arr[minidx]=arr[i];
        arr[i]=temp;
    }
    printf("\nsorted array: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}