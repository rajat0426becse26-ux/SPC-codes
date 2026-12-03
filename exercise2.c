#include<stdio.h>

// program to show weedays and weekend

int main()
{
    int dayno;
    int choice;
    printf("Enter the number between 1 - 7\n");
    scanf("%d", &dayno);

    switch (dayno)
    {
    case 1: printf("Monday - weekdays\n");
    break;
    case 2: printf("Tuesday - weekdays\n");
    break;
    case 3: printf("Wednesday - weekdays\n");
    break;
    case 4: printf("Thrusday - weekdays\n");
    break;
    case 5: printf("Friday - weekdays\n");
    break;
    case 6: printf("saturday - weekend\n");
    break;
    case 7: printf("Sunday - weekend\n");
    break;
    
    default: printf("Enter a valid day number\n");
        break;
    }




    return 0;
}
