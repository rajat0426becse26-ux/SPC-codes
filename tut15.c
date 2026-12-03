#include<stdio.h>

int main()
{
    int a, b;
    printf("before swapping\n");
    scanf("%d %d, &a, &b");


  a = a^b;
  b = a^b;
  a = a^b;

  printf("after swapping\n");
  printf("%d\n%d\n", a, b);
    
    return 0;
}
    