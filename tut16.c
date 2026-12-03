#include<stdio.h>
#include<math.h>

int main()
{
     // implicit conversion

   // int a = 10;
    //float b;
    //b = a;
    //printf("%f", b);


    // explicit version

    int a = 13;
    int b = 4;
    float c = (float) a/b;
    printf("%f\n", c);

    // char into other by explicit conversion

    char ch = 'A';
    int res = (int)ch;
    printf("%d\n", res);




    return 0;
}
