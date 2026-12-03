#include<stdio.h>

int main()
{

    while (1)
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
    case 1 : printf("result is = %d\n", (a+b));
    break;
    case 2 : printf("subtraction is = %d\n", (a-b));
     {
        default: printf("Enter a valid choice\n");
     }
    }
    }
    
    return 0;
}
