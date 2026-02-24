#include<stdio.h>
#include<string.h>
void main(){

    char str1[50],str2[59];
    printf("enter string: ");
    gets(str1);
    int i=0;
    while(str1[i]!='\0'){
        str2[i]=str1[i];
        i++;
    }
    printf("lemnght is %s",str2);
}
