#include<stdio.h>
int main()
{
    int i,j,students,rollno,p,c,m;

    printf("enter the no of students: ");
    scanf("%d",&students);
  int a[students][4];
    printf("enter roll no of students: \n");
    printf("marks of student");
    for(i=0;i <students ;i++)
        {
            for(j=0 ;j<4 ;j++)
            {

            scanf("%d",&a[i][j]);
        }
        }
         for(i=0;i <students ;i++)
        {
            for(j=0 ;j< 4 ;j++)
            {


            printf("%d ",a[i][j]);


        }
        printf("\n");
        }
        return 0;
        }
