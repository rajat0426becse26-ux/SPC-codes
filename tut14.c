#include<stdio.h>

int main()
{

    // Pointers in C
    // --> these are the variables that store address of a variable using that address we can access that variable as well as its value

    int x= 10;

    int *p;  // *p; denotion of pointer variable

    p = &x;
    printf("value of x = %d\n", x);
    printf("address of x is = %p\n", &x);
    printf("value of p that contain address of x is = %p\n", p);
    printf("value of x is that is accessed by p is = %d\n", *p);


    //  using 3 variables , swapping
     // direct value le li try with scanf
    int a = 10;
    int b = 20;
    int t = a;
    a=b;
    b=t;
    printf("%d\n", a);
    printf("%d\n", b);


    // swap two variable without using third variables


    int c, d;
    scanf("%d%d\n", &c, &d);

    a = b + a;
    b = a - b;
    a = a - b;

    printf("%d\n%d\n", c, d);

    // swapping using pointers

    int r, l;
   
    scanf("%d %d\n", &r, &l);
    int *p1;
     int *p2;
      int temp;
    p1 = &r;
    p2 = &l;

    temp = *p1;
    *p2 = *p1;
    *p1 = temp;

   
    printf("after swapping\n");
    printf("%d %d", r, l);










    
    return 0;
}
