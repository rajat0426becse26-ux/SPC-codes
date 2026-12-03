#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<=10;i++)
    {
        printf("%dx%d=%d\n",n,i,(n*i));
    }
}
/*
{
    break=to atop the output upto which we want to stop the output 
    for(int i=1;i<=5;i++)
    {
        if (i==4)
        {
            break;
        }
        printf("%d",i);
    }
}
{
 //continue loop=it will skip the number we put equal to it
for (int i=1;i<=5;i++)
{
    if(i==4)
    {
        continue;
    }
    printf("%d",i);
}

}
*/