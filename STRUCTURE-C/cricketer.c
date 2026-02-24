#include<stdio.h>
#include<string.h>
void main(){
    typedef struct cricketer{
        char firstname[15];
        char lastname[15];
        int age;
        int testplayed;
        float average;
    }cricketer;
    cricketer arr[3];
    for(int i=0;i<=2;i++){
        scanf(" %[^\n]s",arr[i].firstname);
        scanf(" %[^\n]s",arr[i].lastname);
        scanf("%d",&arr[i].age);
        scanf("%d",&arr[i].testplayed);
        scanf("%f",&arr[i].average);
    }
    printf("\n");
    for(int i=0;i<=2;i++){
        printf("NAME:%s %s\n",arr[i].firstname,arr[i].lastname);
        printf("AGE:%d\n",arr[i].age);
        printf("TEST PLAYED:%d\n",arr[i].testplayed);
        printf("AVERAGE:%f\n",arr[i].average);
    }
}