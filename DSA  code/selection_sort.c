#include<stdio.h>
# define N 10
int main ()
{
    int a[N],n, i, j, min, temp;
    printf("the no of elements :");
    scanf("%d",&n);
    printf("enter elemennts :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("the resultant array:");
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
    for(i=0;i<n-1;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(a[j]<a[min])
            {
                min=j;
            }
        }
            temp=a[i];
            a[i]=a[min];
            a[min]=temp;

        
    }
    printf("sorted array :");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}