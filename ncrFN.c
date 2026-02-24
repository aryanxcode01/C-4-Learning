#include<stdio.h>
int main(){
    int n,r;
    printf("enter n anad r is :");
    scanf("%d %d",&n,&r);
    int factorial();
    int nfact=factorial(n);
    int rfact= factorial(r);
    int nrfact=factorial(n-r);
    int ncr = nfact/(rfact*nrfact);
    printf("the ncr is %d",ncr);
    return 0;  
}
int factorial(int x){
    int product = 1;
    for(int i=1;i<=x;i++){
        product=product*i;
    }
    return product;
}