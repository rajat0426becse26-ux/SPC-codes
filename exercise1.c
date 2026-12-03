#include<stdio.h>

   // library fine calculators  

int main()
{
    int latedays;
    printf("Enter no. of latedays\n");
    scanf("%d", &latedays);

    if (latedays <=5)
    {
        printf("fine is = %d", (latedays*2));
    }

    else{

        int extradays = latedays - 5;
        int result = (extradays*5) +10;

        printf("\n fine is =%d", (result));

    }
    

    
    
    
    








    return 0;
}
