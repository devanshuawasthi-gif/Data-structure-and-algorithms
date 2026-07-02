#include<stdio.h>
#define N 10
int main()
{
    int a[N][N],row,col,i,j,z=0,nz=0;
    printf("enter the size of row and column:");
scanf("%d%d",&row, &col);
printf("enter element:");
for(i=0;i<row;i++)
{
    for(j=0;j<col;j++)
    {
        scanf("%d",a[i][j]);
    }
}
printf("the resultant array is:");
for(i=0;i<row;i++)
{
    for(j=0;j<col;j++)
    {
        printf("%d\t",a[i][j]);
    }
    printf("\n");
}
for(i=0;i<row;i++)
{
    for(j=0;j<col;j++)
    {
        if(a[i][j]==0)
        {
            z++;
        }
        else
        {
            nz++;
        }
    }
}
if(z>nz){
    printf("sparse matrix");
}
else{
    printf("dense matrix");
}
return 0;
}