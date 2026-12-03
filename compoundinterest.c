#include<stdio.h>
#include<math.h>

int main()
{

    int p, r, t, n;
    scanf("%d%d%d%d", &p, &r, &t, &n);
    int a = p*pow(1+(r/n),n*t);
    printf("%d", a);
    float ci = (float)a-p;
    printf("%f", ci);
    
    return 0;
}
