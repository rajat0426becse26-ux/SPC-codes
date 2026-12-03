#include<stdio.h>
#include<string.h>
int main()
{
    char name[50];
    fgets(name,sizeof(name), stdin);
    int count=1;
    for(int i=0;i<strlen(name);i++)
    {
        if(name[i]==' ')
        {
            count++;
        }
        
        
    }
    
    printf("%d",count);
} 