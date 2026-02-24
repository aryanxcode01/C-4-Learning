#include<stdio.h>
#include<stdlib.h>
void main(){
    FILE *fp;
    int noc=0,non=0,not=0,nob=0;
    char  ch;
    fp=fopen("ARYAN.txt", "r");
    if(fp==NULL){
        printf("file could not be opened");
        exit(1);
    }
    while((ch=fgetc(fp))!=EOF){
        noc++;
        if(ch=='\n') non++;
        if(ch=='\t') not++;
        if(ch==' ') nob++;
    }

    printf("\nno of characters=%d",noc);
    printf("\nno of tabs=%d",non);
    printf("\nno of balnks =%d",not);
    printf("\nno of newlines=%d",nob);
    fclose(fp);
}