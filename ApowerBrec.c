#include<stdio.h>
#include<math.h>
int main(){
    int a,b;
    printf("enter base: ");
    scanf("%d",&a);
    printf("enter power: ");
    scanf("%d",&b);
    int power();
    int p = power(a,b);
    printf("%d is raised to %d is %d",a,b,p);
    return 0;
}
int power(int a, int b){
    if(b==0) return 1;
    return a*pow(a,b-1);
}