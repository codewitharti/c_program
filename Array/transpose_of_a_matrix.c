#include<stdio.h>
int main()
{
    int i,j,row, column;
    printf("enter no row: ");
    scanf("%d",&row);
    printf("enter no of column : ");
    scanf("%d",&column);
    int a[row][column];
    int b[column][row];
    printf("enter your %d element of  matrix: ",row*column);
     for(i=0 ;i < row;i++)
    {
        for(j=0 ;j< column;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
  for(i=0 ;i < column;i++)
    {
        for(j=0 ;j< row ;j++)
        {
            b[i][j]=a[j][i];
        }
    }
  for(i=0 ;i < column;i++)
    {
        for(j=0 ;j< row;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}
