#include<stdio.h>
int main()
{
    int days,remain,week;
    scanf("%d",&days);
    week=days/7;
    remain=days%7;
    printf("%dweek\n",week);
    printf("%ddays\n",remain);

    

}