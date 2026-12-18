#include<stdio.h>
#include<string.h>
int main()
{

typedef struct person{
char name[40];
int age;
int experince;
char tier;
int salary;
}person;
person a[3];
int i;
a[0].age=43;
a[0].experince=16;
a[0].tier='A';
a[0].salary=90000;
strcpy(a[0].name,"rupesh");
a[1].age=23;
a[1].experince=4;
a[1].tier='A';
a[1].salary=30000;
strcpy(a[1].name,"rakhi");
a[2].age=33;
a[2].experince=6;
a[2].tier= 'B';
a[2].salary=40000;
strcpy(a[2].name,"puneet");
for(i=0; i<3;i++)
{
    printf("%s\n",a[i].name);
   printf("%d \n",a[i].age);
   printf("%d\n",a[i].experince);
   printf("%d\n",a[i].salary);
   printf("%c\n",a[i].tier);
}
return 0;
}
