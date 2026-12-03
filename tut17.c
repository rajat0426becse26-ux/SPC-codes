/*#include<stdio.h>

int main()
{

    int num = 7;
    (num%2==0)?printf("even"):printf("odd");

    int a, b;
    scanf("%d%d", &a, &b);
    (a>b)?printf("a is greater"):printf("b is greater");


    
    return 0;
}

*/

#include<stdio.h>

int main()
{

    int num;
    scanf("%d", num);
    (num>0)?printf("positive"):
    (num<0)?printf("negative"):
    printf("Zero");
    
    return 0;
}

