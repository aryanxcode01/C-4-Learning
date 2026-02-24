#include<stdio.h>
#include<stdlib.h>
void main(){
    FILE *fp;
    char ch;
    fp=fopen("example.txt","r");
    if(fp==NULL){
        printf("unable to open\n");
        exit(0);
    }
    while((ch=fgetc(fp))!=EOF){
        printf("%c",ch);
    }
    fclose(fp);
}