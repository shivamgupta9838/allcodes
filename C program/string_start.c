#include<stdio.h>
int main()
{
    char str[25];
    int i=0;
    scanf("%[^\n]s",str);
    printf("%s",str);
    printf("\n");
    while(str[i]!='\0')
    {
        printf("%c",str[i]);
        i++;
    }
    printf("\n");
    char *ass;
    ass=str;
    while(*ass!='\0')
    {
        printf("%c",*ass);
        ass++;
    }
    printf("\n");
    return 0;
}