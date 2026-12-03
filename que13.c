#include<stdio.h>
int main()
{
    int hra,da,basic,gross;
    scanf("%d",&basic);
    hra=basic*20/100;
    da=basic*40/100;
    gross=basic+hra+da;
    printf("%d\n",gross);
    
    

}