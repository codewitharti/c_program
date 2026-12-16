#include<stdio.h>
#include<string.h>
int main()
{
    int i,length;

    char str[100];
    puts("enter your string; ");
       scanf("%[^\n]s", &str);
       length=strlen(str);

    printf("the reverse is;\n");
    for(i= length-1 ;i>= 0 ;i--)
    {
        printf(" %c",str[i]);

    }
    return 0;

}
