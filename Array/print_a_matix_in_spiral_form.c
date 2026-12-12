
#include<stdio.h>
int main()
{
int i,j,row,column;
   int count=0;
    printf("enter no of row: ");
    scanf("%d",&row);
    printf("enter no of column: ");
    scanf("%d",&column);
    int minc=0,minr=0,maxc=column-1,maxr=row-1;
    int  mne=row*column;
int  a[row][column];
    printf("enter %d element of matrix: ",row*column);
    for(i=0 ;i < row; i++)
    {
        for(j=0 ;j < column;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

            while(count < mne)
            {
                //print minimum row
               for(j= minc ;j<= maxc ;j++)
                    {
                    printf("%d ",a[minr][j]);
                    count++;

            }
             minr++;
             if(count>=mne) break;

            //print maximum column
                for(i=minr;i <= maxr;i++)
                {
                    printf("%d ",a[i][maxc]);
                    count++;
                }
                maxc--;
                if(count>=mne) break;
                //print maximum row
                for(j= maxc;j>= minc;j--)
                {
                    printf("%d ",a[maxr][j]);
                    count++;
                }
                maxr--;
                if(count>=mne) break;
                // print minimum column
                for(i= maxr ;i>=minr ;i--)
                    {
                    printf("%d ",a[i][minc]);
                    count++;
                    }
                    minc++;
                    if(count>=mne) break;

            }
            return 0;
}
