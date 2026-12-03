#include<stdio.h>

int main()
{

    int age;
    scanf("%d", &age);
    (age>18 || age<100)?printf("eligible for vote"):
    (age<18)?printf("not eligible for vote"):
    printf("Enter valid age");



    

}
