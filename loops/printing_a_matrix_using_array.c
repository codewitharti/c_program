#include<stdio.h>
#include<conio.h>
int main()
{
    int i,j,row,column;
    printf("enter the number of row: \n");
    scanf("%d",&row);
    printf("enter the number of column : \n");
    scanf("%d",&column);
    printf("enter the number of element of row and column : ",i,j);
    int a[row][column];
    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column;j++)
        {

            scanf("%d",&a[i][j]);
        }
    }
     for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    getch();
    getch();
    return 0;
}
