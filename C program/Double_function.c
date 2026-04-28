#include<stdio.h>
#include<conio.h>
void in();
void okk();
int main()
{
    okk();
    printf("ee\n");
    in();
    getch();
    return 0;
}
void okk()
{
    int c;
    printf("1 or 2\n");
    scanf("%d",&c);
    if(c==1)
    {printf("onk\n");
    }
    else
    {
        printf("ff\n");
    }
}
void in()
{
    printf("gg\n");
}