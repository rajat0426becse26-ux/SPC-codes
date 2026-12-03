#include<stdio.h>
int main()
{
    int subtotal,gst,price,quantity,finalamount;
    scanf("%d%d",&quantity,&price);
    subtotal=quantity*price;
    gst=subtotal*18/100;
    finalamount=subtotal+gst;
    printf("%d",finalamount);
    
}