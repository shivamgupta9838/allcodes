#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char *name[6],n[50];
    int len,i;
    char *p;
    for (size_t i = 0; i < 6; i++)
    {
        printf("Enter name: ");
        scanf("%s",n);
        len=strlen(n);
        p=(char *)malloc(len+1);
        strcpy(p,n);
        printf("%d",p+1);
        name[i]=p;
    }
    for (size_t i = 0; i < 6; i++)
    {
        printf("%s\n",name[i]);
    }
  return 0;
}