#include<stdio.h>


int main()
{
    int num, sum=0,r,count=0;
    printf("Enter the number");
    scanf("%d", &num);
    while (num>0)
    {
       int r = num%10;
       sum = sum*10 +r;
       num = num/10;
       count++;
    }
    printf("Total number of digits is %d", count);
    
    return 0;
}
