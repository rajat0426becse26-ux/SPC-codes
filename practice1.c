#include<stdio.h>

int main()
{

    char ch;
    scanf("%c", &ch);
    int res = (int)ch;
    printf("%d", res);

    if (res>= 65 && res<=90)
    {
        printf("\nLetter is Capital");
    }
    else if (res>=91 && res<=122)
    {
       printf("\nLetter is Short");
    }
    else {
        printf("\n special character");
    }
    
    

    
    return 0;
}
