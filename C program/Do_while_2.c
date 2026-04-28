#include<stdio.h>
#include<conio.h>

int main()
{
    char another;
    int num;
    do
    {
        printf("Enter a number: ");
        scanf("%d",&num);
        fflush(stdin);
        printf("square of %d is %d\n",num,num*num);
        printf("want to enter another number y/n: ");
        scanf("%c",&another);
    }while(another=='y');
    getch();
    return 0;
}