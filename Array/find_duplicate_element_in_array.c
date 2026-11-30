
#include<stdio.h>
int main()
{int i,j,n,total=0;
printf("enter the length of an array: ");
scanf("%d",&n);
int a[n];
printf("enter the %d numbers of an array: ",n);
        for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }

        for(i=0;i<n;i++)
        {
            for(j= i+1 ;j< n;j++)
            {
                if(a[i]==a[j])
                {
                    printf("duplicate is (%d,%d)\n",a[i],a[j]);
                    total++;
                }
            }
        }
        printf("your total duplicate is %d ",total);
          return 0;
}
