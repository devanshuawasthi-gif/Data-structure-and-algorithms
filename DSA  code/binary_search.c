#include<stdio.h>
#define N 10
int main()
{
    int a[N],n,beg, end,mid,ele,i;
    printf("enter no of elemnt:");
    scanf("%d",&n);
    printf("enter element:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("the resultant array is :");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("enter element which you want to search :");
    scanf("%d",&ele);
    beg=0;
    end=n-1;
    while(beg<=end)
    {
        mid=(beg+end)/2;
        if(a[mid]==ele)
        {
            printf("elemnt is found at index %d",mid);
            break;
        }
        else if(a[mid]>ele)
        {
            beg=mid+1;
        }
        else
        {
            end=mid-1;
        }
    }
    if(beg>end)
    {
        printf("element is not found");
    }
    return 0;
}