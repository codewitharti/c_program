#include<stdio.h>
int main()
{
    int i,j,row,column;
    printf("enter no of row: ");
    scanf("%d",&row);
    printf("enter no of column: ");
    scanf("%d",&column);
  int  a[row][column];
    printf("enter %d element of matrix: ",row*column);
    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0 ;i < row; i++)
    {
        if(i%2== 0)
        {

            for(j=0 ;j < column;j++)
            {
            printf("%d ",a[i][j]);
            }
        }
    else
            {
                for(j= column -1 ;j >= 0;j--)
                {
                    printf("%d ",a[i][j]);
                }

            }
            printf("\n");
}
return 0;
}
