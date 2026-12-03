#include<stdio.h>
int main()
{
    int second,remaining,sec;
    int minute,hour;
    scanf("%d",&second);
    hour=second/3600;
    remaining=second%3600;
    minute=remaining/60;
    sec=remaining%60;

    printf("hour is =%d\n",hour);
    printf("minute is=%d\n",minute);
    printf("second  is=%d\n",sec);

    

}