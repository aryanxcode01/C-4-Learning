#include<stdio.h>
int main(){
    int n,m;
    printf("enter rows:");
    scanf("%d",&n);
    printf("columnes :");
    scanf("%d",&m);
    int maze();
    int totalways= maze(1,1,n,m);
    printf("the totalways is %d",totalways);
    return 0;
}
int maze (int cr, int cc , int er, int ec){
    int rightways =0, downways=0;
    if (er ==cr || ec ==cc) return 1;
    if(cr==er) rightways+=maze(cr+1,cc,er,ec);
    if(cc==ec) downways+=maze(cr,cc+1,er,ec);
    if(cr<er && cc<ec){
        rightways+=maze(cr+1,cc,er,ec);
        downways+=maze(cr,cc+1,er,ec);
    }
    int totalways= rightways+ downways;
    return totalways;
}