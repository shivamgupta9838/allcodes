#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    char *p,source[]="hlo",target[]="hlaloa";
    printf("\n");
    p=strchr(target,'l');
    printf("%s",p);
    printf("\n%c",*(p+3));
  return 0;
}