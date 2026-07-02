#include<stdio.h>
#define size 10
int main ()
{
    int arr[size],n,ele,i;
    printf ("enter size of array:");
    scanf("%d",&n);
    printf("enter elements:");
    for(i=0;i,n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("the resultant array is:");
    for (i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
    printf("enter element you want to enter:");
    scanf("%d",&ele);
    n++;
    arr[n-1]=ele;
    for (i=0;i,n;i++)
    {
        printf("%d\t",arr[i]);
    }
    return 0;
}