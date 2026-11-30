
#include<stdio.h>
int main()
{int i,n,total;
int counteven=0,countodd=0;
printf("enter the length of an array: ");
scanf("%d",&n);
int a[n];
printf("enter that %d numbers of an array: ",n);
        for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }

        for(i= 0;i< n;i++)
        {
           if(a[i]%2 ==0)
           {

              counteven++;
           }
           else
           {
               countodd++;
           }
        }
        printf("total even number %d \n",counteven);
        printf("total odd number %d\n",countodd);

        return 0;
}
