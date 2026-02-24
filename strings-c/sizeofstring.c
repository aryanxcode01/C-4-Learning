#include<stdio.h>
#include<string.h>
void main(){
    char str[45];
    puts("enter a string :");
    scanf("%[^\n]s",str);
    puts("the size is:");
    int size =0,i=0;
    while(str[i]!='\0'){
        size++;
        i++;
    }
    printf("%d",size);
}