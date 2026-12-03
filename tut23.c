#include<stdio.h>

int main()
{

    // write a c programme to find highest digit in a number
/*
    int num, r;
    scanf("%d", &num);
    int max=0;

    while (num>0)
    {
        r=num%10;
        if (r>max)
        {
            max=r;
        }
        num=num/10;
        
    }
    printf("%d", max);

    */
    
    // write a c program to count even and odd digits in a number

    /*
    int num, a;
    scanf("%d", &num);
    while (num>0)
    {
       a=num%10;
       if (a%2==0)
       {
          printf("%d", a);
       }
       else if (a%2!=0)
       {
        printf("%d", a);
       }

       
    }
        */


       // write a programe to calculate the sum of digits till the sum of digits is single digit

/*
      
    int n,r,sum=0,sum1=0,a,sum2=0,b;
    scanf("%d",&n);
    while(n>0)
    {
        r=n%10;
        sum=sum+r;
        n=n/10;

    }
    while (sum>0)
    {
        a=sum%10;
        sum1=sum1+a;
        sum=sum/10;
    }
    while(sum1>0){
        b=sum1%10;
        sum2=sum2+b;
        sum1=sum1/10;
    }
    printf("%d",sum2);

    */

    int num, sum;
    scanf("%d", &num);
    while (num>=10)
    {
       sum=0;
       while (num>0)
       {
        sum=sum+(num%10);
        num=num/10;
       }
       num=sum;
    }
    printf("%d", num);

    
       
       
       
    




    
    return 0;
}
