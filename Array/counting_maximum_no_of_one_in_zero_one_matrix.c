#include<stdio.h>
int main()
{
    int i,j,row, column;
  int  maxcount=0;
    printf("enter no row: ");
    scanf("%d",&row);
    printf("enter no of column : ");
    scanf("%d",&column);
    int a[row][column];
    printf("enter your %d element of zero one matrix: ",row*column);
     for(i=0 ;i < row;i++)
    {
        for(j=0 ;j< column;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0 ;i < row;i++)
    {
       int count=0;

        for(j=0 ;j< column;j++)
        {
            if(a[i][j]==1)
            {
                count++;

            }
        }
         if(maxcount < count)
        {
        maxcount= count;
        }
        printf("\n");

    }
    printf("maximum number of one is %d in a row",maxcount);

    return 0;



}

