#include<stdio.h>
int main()

{
    int i,j,row,column;
    printf("enter the no of column: ");
    scanf("%d",&column);
    printf("enter the no of row: ");
    scanf("%d",&row);
    int a[row][column];
    int b[row][column];
    int c[row][column];
    printf("enter the %d element of frist matrix: ",row*column);
    for(i= 0 ;i< row ;i++)
    {
        for(j= 0; j< column; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

     printf("enter the %d element of second matrix: ",row*column);
    for(i= 0 ;i< row ;i++)
    {
        for(j= 0; j< column; j++)
        {
            scanf("%d",&b[i][j]);

        }
    }

     for(i= 0 ;i< row ;i++)
    {
        for(j= 0; j< column; j++)
        {

            {
               c[i][j] =a[i][j]+b[i][j];


                }
        }
    }


        for(i= 0 ;i< row ;i++)
    {

        for(j= 0; j< column; j++)
            {

                printf("%d ",c[i][j]);
            }
                printf("\n");

    }
return 0;
}
