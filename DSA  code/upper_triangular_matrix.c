#include<stdio.h>
#define N 10
int main()
{
    int a[N][N],i,j,row,col,flag=0;
    printf("enter the size of row and column=");
    scanf("%d%d",&row,&col);
    printf("enter element=");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            scanf("%d",&a[i][j]);
        }
    }
printf("the resultant array\n :");
for(i=0;i<row;i++){
    for(j=0;j<col;j++){
        printf("%d\t",a[i][j]);
    }
    printf("\n");
}  
for(i=0;i<row;i++){
    for(j=0;j<col;j++)
    {
      if(i>j&&a[i][j]!=0){
        flag==1;
        break;
      }    
    }
}
    if(flag==1)
    {
        printf("not an upper triangular matrix=");
    }
    else
    {
        printf(" a upper triangular matrix=");
    }
    return 0;
}