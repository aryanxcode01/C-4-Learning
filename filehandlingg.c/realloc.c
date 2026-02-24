#include<stdio.h>
#include<stdlib.h>
int main(){
    int *p,i;
    p= (int *)malloc(2*sizeof(int));
    if(p == NULL){
        printf("unsuccessful allocation");
        exit(0);
    }
    for( i=0;i<=1;i++){
        scanf("%d",&p[i]);
    }
    for( i=0;i<=1;i++){
        printf("%d",*(p+i));
    }
    p=(int *)realloc(p,  3 * sizeof(int));
    for( i=2;i<=2;i++){
        scanf("%d",&p[i]);
    }
    for( i=0;i<=2;i++){
        printf("%d",*(p+i));
    }
    return 0;
}