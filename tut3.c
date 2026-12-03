#include<stdio.h>

int main()
{

    int a = 2147483647;      // this is decleration (when you don't give value to variable ) , Initialization ( when you give value to variable )

    char b;
    printf("%d\n", a);
    printf("size of a is = %d bytes",sizeof(a));
    
    printf("\nsize of char b is = %d", sizeof(b));

    float c;
    printf("\nsize of float c is = %d", sizeof(c));


    // Logical operators

    printf("\n%d", (10<4 && 40<50)); // logical and

    printf("\n%d", (10<6 || 6>7)); // logical or

    printf("\n%d", !(45>67)); // logical not



    // Bitwise operator

    printf("\n%d", (4&5)); // bitwise END
     printf("\n%d", (4|5)); // bitwise OR
     printf("\n%d", (-8&6)); // bitwise END
     printf("\n%d", (-12&-13)); // bitwise END
      printf("\n%d", (-14|-18)); // bitwise OR



     // Shift operators
    // formula when shifting towards left --> formula = 8(no. which is shifted)*2^2(no.of bits shifted)
    // formula when shifting towards right --> formula = 8(no. which is shifted)/2^2(no.of bits shifted)
    


    return 0;
}
