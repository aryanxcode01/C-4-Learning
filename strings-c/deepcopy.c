#include<stdio.h>
#include<string.h>
void main(){
    char* s1="aryan hu be";
    char * s2;
    s2=s1;
    printf("%s\n",s1);
    printf("%s\n",s2);
    s2[0]='N';
    printf("%s",s2); // it is deep copy hence unique elemenet is not changed here
}