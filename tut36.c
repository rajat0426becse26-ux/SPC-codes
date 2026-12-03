#include<stdio.h>

struct student{
    int rollno;
    char name[50];
    float marks;
}; 

int main()
{

    struct student s1;

    scanf("%d %s %f",&s1.rollno , &s1.name,&s1.marks);

    printf("roll no is %d\n",s1.rollno);
    printf("name is %s\n",s1.name);
    printf("marks is %f",s1.marks);
    
    
    return 0;
}
