#include<stdio.h>
int main(){
    int marks[10]={25,65,58,47,6,99,25,45,30,20,};
    for(int i=0;i<=9;i++){
        if(marks[i]<35){
        printf("%d ",i);
    }
}
    return 0;
}