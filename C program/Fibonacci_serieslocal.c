#include<stdio.h>
#include<conio.h>

int main()
{
    int to,i,a=0,b=1,c,d=0;
    printf("Enter number for printing fibonacci series: ");
    scanf("%d",&to);
    printf("%d\t",a);
    printf("%d\t",b);
    for (size_t i = 2; i <= to; i)
    {
        c=a+b;
        printf("%d\t",c);
        a=b;b=c;
        d=d+c;
        i=a+b;
    }
    d++;
    printf("\nsum=%d",d);
    getch();
  return 0;
}