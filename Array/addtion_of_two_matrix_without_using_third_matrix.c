#include<stdio.h>
int main()
{
    int i ,j ,row, column;

    printf("enter no of row : ");
    scanf("%d",&row);
    printf("enter no of column: ");
    scanf("%d",&column);
     int a[row][column];
     int b[row][column];

    printf("enter the %d element of first matrix: ",row*column);
    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("enter the %d element of second matrix: ",row*column);
    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column; j++)
        {

           b[i][j]= a[i][j]+b[i][j];

       }

        }

    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column; j++)
        {
        printf("%d  ",b[i][j]);

        }
        printf("\n");
    }
    return 0;
}
