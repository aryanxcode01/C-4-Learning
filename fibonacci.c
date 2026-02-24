#include<stdio.h>
int main()
{
    int n,a=0,b=1,sum=1;
    printf("enter n is :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i<=1) sum=i;
        else{
        sum=a+b;
        a=b;
        b=sum;
        }
        printf("%d ",sum);
    }
    return 0;
}
