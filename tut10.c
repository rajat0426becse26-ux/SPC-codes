#include<stdio.h>

     // Switch Statement

int main()
{
    int a, b;
    int choice;

    printf("Enter a number\n");
    scanf("%d %d", &a, &b);


    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1 : printf("result is = %d", (a+b));
    break;
    case 2 : printf("subtraction is = %d", (a-b));
     {
        default: printf("Enter a valid choice\n");
     }
    }






    
    return 0;
}
