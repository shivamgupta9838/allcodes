#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,s;
    char *u;
    printf("Size of string: ");
    scanf("%d",&s);
    u=(char *)malloc(s);
    fflush(stdin);
    gets(u);
    for (size_t i = 0; i < s; i++)
    {
        if (u[i]==32)
        {
            printf("%c",u[i]);
            continue;
        }
        if (u[i]>=65 && u[i]<=90)
        {
            printf("%c",122-(u[i]+32-97));
            continue;
        }
        u[i]=122-(u[i]-97);
        printf("%c",u[i]);
    }
  return 0;
}