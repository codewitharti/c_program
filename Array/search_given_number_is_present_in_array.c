#include<stdio.h>
int main()
{int i,x,n;
printf("enter the length of an array: ");
scanf("%d",&n);
int a[n],b[n];
printf("enter the %d numbers of an array: ",n);
        for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        printf("enter that number you want to search in array that is : ");
        scanf("%d",&x);
        for(i=0;i<n;i++)
        {
        if(a[i]==x)
            {
                printf("%d number present in array \n",a[i]);

            }
            else
            {
                printf("your given  number %d is not present in array",x);
                break;
            }
        }
        return 0;

}
