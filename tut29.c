#include<stdio.h>

int main()
{

    // write a c programme to find sum of elements of array

    //  int n;
    // scanf("%d", &n);
    // int arr[n];
    // int sum=0;
    // for(int i=0; i<n; i++)
    // {
    //     sum+=arr[i];
    // }
    // printf("%d", sum);
  
    // write a c programme to find largest element in array

    int n,max=0;
    scanf("%d", &n);
    int arr[n];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
    }

    
    printf("%d",max);



}
    
    
