#include<stdio.h>
#include<string.h>
int main(){
    char s1[]="YE NOIDA HAI LALA";
    char* s2=s1;
    printf("%s\n",s2);
    s2[0]='M';
    printf("%s",s2); // it is shallow copy hence here unique element can be changed
    return 0;
}