#include<stdio.h>
#include<math.h>
#define pi 3.14
int main()
{
    int r,c,a;                    
    scanf("%d",&r);            //with macro=#define
    a=pi*pow(r,2);
    c=2*pi*r;
    printf("\n%d",a);
    printf("\n%d",c);

}