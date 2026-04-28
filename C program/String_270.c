#include<stdio.h>
#include<string.h>

int main()
{
    char str[100000],lastbutoneterm[100000]="A",lastterm[1000000]="B";
    int i;
    for (size_t i = 0; i < 100; i++)
    {
        strcpy(str,lastbutoneterm);
        strcat(str,lastterm);
        puts(str);
        strcpy(lastbutoneterm,lastterm);
        strcpy(lastterm,str);   
    }
  return 0;
}