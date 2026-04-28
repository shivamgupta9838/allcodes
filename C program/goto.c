#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

int main()
{   int ok;
printf("enter");
    scanf("%d",&ok);
    if(ok==1)
    goto up;
    else
    {
        printf("d");
        exit(1);
    }    
    up:
    printf("a");
    getch();
    return 0;
}