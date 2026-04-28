#include<stdio.h>
#include<conio.h>

int main()
{
    int i=1,j;
    float fact,sum=0;
    for(i=1;i<=3;i++)
    {
        fact=1;
        for(j=1;j<=i;j++)
        fact=fact*j;
        sum=sum+i/fact;
    }
    printf("sum of series = %f\n",sum);
    getch();
    return 0;
}