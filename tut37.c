#include<stdio.h>

struct employee{
    int id;
    char name[50];
    int salary;
    char position[50];
    int age;
}; 

int main()
{

    struct employee s1;

    scanf("%d %s %d %s %d",&s1.id , &s1.name,&s1.salary,&s1.position,&s1.age);

   printf("id  name  salary  position  age\n");
   printf("%d  %s  %d  %s  %d",s1.id,s1.name,s1.salary,s1.position,s1.age);
    
    return 0;
}
