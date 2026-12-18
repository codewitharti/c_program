#include<stdio.h>
#include<string.h>
int main()
{
    typedef struct report{
    char name[30];
    int rollno;
    float physics;
    float math;
    float chemistry;
    }report;
    int i;
    report a[5];

    strcpy(a[0].name,"Bob");
    a[0].rollno=1;
    a[0].physics=67;
    a[0].chemistry=71;
    a[0].math=51;

    strcpy(a[1].name,"Tom");
    a[1].rollno=2;
    a[1].physics=77;
    a[1].chemistry=79;
    a[1].math=81;

    strcpy(a[2].name,"Arena");
    a[2].rollno=3;
    a[2].physics=90;
    a[2].chemistry=81;
    a[2].math=61.5;

    strcpy(a[3].name,"Riya");
    a[3].rollno=4;
    a[3].physics=97;
    a[3].chemistry=88.6;
    a[3].math=78;

    strcpy(a[4].name,"Firoz");
    a[4].rollno=5;
    a[4].physics=97.77;
    a[4].chemistry=91;
    a[4].math=89;

    for(i= 0 ;i < 5;i++)
    {
        printf(" name of student: %s\n",a[i].name);
        printf(" roll no: %d\n",a[i].rollno);
        printf(" marks of physics: %f\n",a[i].physics);
        printf(" marks of mathematics: %f\n",a[i].math);
        printf(" marks of chemistry: %f\n",a[i].chemistry);
        printf("----------------------------------------\n");
    }
    printf("    * thankyoy *   ");

    return 0;

}
