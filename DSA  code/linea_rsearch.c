#include<stdio.h>
#define N 10
int main()
{
    int a[N],n,i,ele;
    printf("enter the number of element  :");
    scanf("%d",&n);
    printf("enter elements :");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);}
    printf("the resultant array");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
printf("enter element you want to search:");
scanf("%d",&ele);
    for(i=0;i<n;i++)
    {
        if(ele==a[i])
        {
            printf("element is found at index %d",i);
            break;
        }
    }
    if(i==n)
    {
        printf("elemnt is not found :");
    }
    return 0;
}