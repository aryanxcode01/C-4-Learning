#include<stdio.h>
int factorial(int x){
    int product=1;
    for(int i=2;i<=x;i++){
        product=product*i;
    }
    return product;
}
int combination(int n, int r){
    int rfact=factorial(r);
    int nfact=factorial(n);
    int nrfact=factorial(n-r);
    int ncr = nfact/(rfact*nrfact);
    return ncr;
}
int main(){
    int n,r;
    printf("enter n is : ");
    scanf("%d",&n);
    printf("enter r: ");
    scanf("%d",&r);
    int nsp= n-1;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=nsp;j++){
            printf(" ");
        }
        for(int j=0;j<=i;j++){
            int icj = combination(i,j);
            printf("%d ",icj); 
        }
        printf("\n");
        nsp--;
    }
    return 0;  
}
