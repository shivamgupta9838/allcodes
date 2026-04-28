#include<stdio.h>
#include<string.h>

int main()
{
    int i;
    char source[]="Sayonara",target[20]="hello";
    strcat(target,source);
    printf("source string=%s\n",source);
    printf("target string=%s\n",target);
    i=strcmp(source,target);
    printf("%d",i);
  return 0;
}