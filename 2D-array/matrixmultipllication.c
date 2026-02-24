#include<stdio.h>
int main(){
    int m,n;
    printf("enter row of 1st matrix is : ");
    scanf("%d",&m);
    printf("enter columnes of 1st matirx is : ");
    scanf("%d",&n);
    int p,q;
    printf("enter row of 2nd matrix is : ");
    scanf("%d",&p);
    printf("enter column of 2nd matrix is : ");
    scanf("%d",&q);
    int a[m][n];
    int b[p][q];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n");
    int res[m][q];
    if(n!=p){
        printf("this matrix cannot be multiplied");
    }
    else{

    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){ 
            res[i][j]=0;
            for(int k=0;k<n;k++){
                res[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    printf("\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
}
    return 0;
}