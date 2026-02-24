#include<stdio.h>
#include<string.h>
void main(){
    char str[45];
    puts("enter a string :");
    scanf("%[^\n]s",str);
    int size =0,k=0;
    while(str[k]!='\0'){
        size++;
        k++;
    }
    for(int i=0,j=(size-1);i<=j;i++,j--){
        int temp = str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts("the reverse string is: ");
    puts(str);
}