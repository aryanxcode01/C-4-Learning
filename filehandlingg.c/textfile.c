#include<stdio.h>
#include<stdlib.h>
void main(){
    FILE *fptr1, *fptr2;
    char filename[100],c;
    printf("enter the file name for opening\n");
    scanf("%s",filename);
    fptr1 = fopen("filename", "r");
    if(fptr1== NULL ){
        printf("cannot be opened %s\n",filename);
        exit(0);
    }
    printf("enter the filenmame for writing\n");
    scanf("%s",filename);
    fptr2=fopen(filename,"w");
    if(fptr2== NULL ){
        printf("cannot be opened %s\n",filename);
        exit(0);
    }
    while((c=fgetc(fptr1))!=EOF){
        fputc(c,fptr2);
    }
    printf("\ncontents copiedto %s",filename);
    fclose(fptr1);
    fclose(fptr2);
}