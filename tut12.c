#include<stdio.h>


int main(){
    
int a , b; 
printf("Enter two numbers");
scanf("%d %d\n" , &a , &b);
printf("Enter the symbol");
char op;
scanf("%c" , &op);
switch(op)
{

case '+': printf("result is = %d\n" , (a+b) );
break;

case '-': printf("subtraction is = %d\n" , (a-b) );
break;

case '*': printf("multiplication is = %d\n" , (a*b) );
break;

case '/': printf("division is = %d\n" , (a/b) );
break;

case '%': printf("modulus is = %d\n" , (a%b) );
break;

default: printf("enter valid operator\n");






}











}


