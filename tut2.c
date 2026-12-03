#include <stdio.h>

int main()
{
    // arithematic operators

    printf("\n%d", (5-7));
    printf("\n%d", (5%4)); // mode operators

    // Assignment opperators

    int a = 56;
    a = a+34;

    printf("\n%d", a);

    a-=9;
    printf("\n%d", a);

    a*=9;
     printf("\n%d", a);

     a/=34;
      printf("\n%d", a);

      a%=6;
       printf("\n%d", a);

    // Relational operators

    printf("%d", (34<36)); // less than
    printf("%d", (35>6)); // greater than
    printf("%d", (45>=78)); // less than equal to
     printf("%d", (45<=67)); // greater than equal to
    printf("%d", (45==45)); // both are equal
    printf("%d", (45!=9)); // not equal




    
    return 0;
}
