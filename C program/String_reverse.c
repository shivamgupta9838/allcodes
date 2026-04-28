#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    int s;
    char *ch;
    scanf("%d",&s);
    ch=(char*)malloc(s);
    fflush(stdin);
    gets(ch);
    strrev(ch);
    puts(ch);
  return 0;
}