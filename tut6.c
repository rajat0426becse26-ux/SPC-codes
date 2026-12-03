#include<stdio.h>

int main(){
    float amount,tbill,a,dis,totalbill;
    printf("Enter Your Amount: ");
    scanf("%f",&amount);
 
if(amount<500)
{
 printf("%f",amount);
}
else if(amount>500 && amount<700){
   a=(amount*12)/100;
}
else if(amount>700 && amount<1000){
    a=(amount*15)/100;
}
else{
   a=(amount*18)/100;
}
tbill=amount+a;
dis=(tbill*5)/100;
totalbill=tbill-dis;
printf( "Total bill is%0.3f",totalbill);


    float units,bill,total_bill,gst;

    printf("Enter Your Bill: ");
    scanf("%f",&units);
if (units>0 && units<50)
{
     printf("Bill = 0");
}
else if(units>50 && units<100)
{
    bill=units*5;
    printf("Total Bill Is %.3f",total_bill);
}
else if(units>100 && units<200)
{
    bill=units*7;
    gst=((bill*18)/100);
    total_bill=bill+gst;
    printf("Total Bill Is %.3f",total_bill);
}
else 
{
    bill=units*9;
    gst=((bill*20)/100);
    total_bill=bill+gst;
    printf("Total Bill Is %.3f",total_bill);
}

}
