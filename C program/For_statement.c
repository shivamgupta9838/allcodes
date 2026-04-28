#include<stdio.h>
#include<conio.h>
int main()
{
    int i;
    static int a,b,c,si;
for(i=1;i<=3;i++)
{
printf("enter value of a,b, and c\n");
scanf("%d%d%d",&a,&b,&c);
si=a*b*c/100;
printf("simple interest= Rs.%d\n",si);
}
getch();
return 0;
}