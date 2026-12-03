#include<stdio.h>
#include<string.h>


int main()
{
    char name[]="anmol";
    char name1[6]={'a','n','m','o','l'};
    printf("%s\n",name);
    printf("%s\n",name1);
    for(int i=0;i<strlen(name1);i++)
    {
        printf("%c\n",name1[i]);
    }

// char name2[10];
// scanf("%9s",name2);
// printf("%s",name2); // if you dont want to read the space


char name3[20];
fgets(name3,sizeof(name3),stdin);
printf("%s",name3); //it reads the space between the output
}