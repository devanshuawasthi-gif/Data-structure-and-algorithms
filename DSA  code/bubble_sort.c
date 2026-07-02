#include<stdio.h>
#define N 10
int main()
{
    int a[N],j,n,i,temp;
    printf("enter number of element :");
    scanf("%d",&n);
    printf("Enter elements :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("the resultant array is :");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
            temp =  a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            }
        }
    }
    printf(" the sorted array\n :");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}