#include<stdio.h>
#include<string.h>
void main(){
    char str[20] = "COLLEGE";
    for(int i=6;i>=2;i--){
        str[i+1]=str[i];
    }
    str[2] = 'k';
    printf("%s",str);
}