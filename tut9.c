#include<stdio.h>

 // unary operators

int main()
{


    int a = 10;

    printf("\n%d", a);
    printf("\n%d", ++a); // pre increment

    printf("\n%d", a);
    printf("\n%d", a++); // post increment
    printf("\n%d", a);
   



    // Loops

    for (int i = 0; i <10; i++)
    {
        printf("%d\n", i);
    }
    
        // calculate the sum of numbers from 1 to n

    int num;
    scanf("%d", &num);

    int sum=0;
    for (int k = 1; k<=num; k++)
    {
       sum = sum =k;
    }
    
    printf("%d", sum);


    // write the program that finds even no. between 1 to n

    int num;
    scanf("%d", &num);

    for (int t = 1; t <=num; t++)
    {
      if (t%2==0)
      {
        printf("%d\n", t);
      }

      
    }
    

     


    



    return 0;

}
