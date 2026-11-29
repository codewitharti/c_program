#include<stdio.h>
int main()
{
    int i,j,sum,n,totalpair=0;
    printf("enter length of array: ");
    scanf("%d",&n);
    printf("enter the value of pair sum : ");
    scanf("%d",&sum);
    int arr[n];

        printf("enter the %d element of your array: ",n);
            for(i= 0;i< n;i++)
            {
               scanf("%d",&arr[i]);
            }
            for(i= 0;i< n;i++)
            {

                for(j= i+1;j< n;j++)
                {
                    if(arr[i]+arr[j]==sum)

                    {
                        totalpair++;
                        printf("(%d,%d)\n",arr[i],arr[j]);
                    }
                }
            }
            printf("no of total pair whose sum equal to given sum is %d ",totalpair);
            return 0;
}

