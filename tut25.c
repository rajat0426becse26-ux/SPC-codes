#include<stdio.h>

int main()
{

    // write a program to chech whether a programe is prime or not

    int num;
    scanf("%d", &num);
    int is_prime=1;

    for (int i = 2; i < num; i++)
    {
       if (num%i==0)
       {
        is_prime = 0;
        break;
       }
       
    }
    if (is_prime==1)
    {
       printf("prime");
    }
    else{
        printf("not prime");
    }
    

    
    return 0;
}
