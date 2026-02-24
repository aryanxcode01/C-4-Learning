#include<stdio.h>
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int a=0;
    for(int i=2;i<=(n-1);i++){
       if(n%2==0){
        a=1;
        break;
    }   
    }
    if(n=1) printf("it is neither prime nor composite");
    else if (a==0) printf("it is a prime number");
    else if(a==1) printf("it is a composite number");
    return 0;
}