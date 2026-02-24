// #include<stdio.h>
// void main(){
//     int n;
//     printf("entrer n:");
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("unsorted array :");
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
//     for(int i=1;i<=(n-1);i++){
//         for(int j=1;j<=(n-1);j++){
//             while(j>=1 && arr[j]<arr[j+1]){
//                 int temp= arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//                 j--;
//             }
//         }
//     }
//     printf("\nsorted array : ");
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// }
#include <stdio.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Insertion Sort
    for(int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    printf("Sorted array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
