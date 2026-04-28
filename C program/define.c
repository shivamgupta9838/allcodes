#include"stdio.h"
#include<conio.h>
int a,j=67;
#define SQUARE(x,y) (2*x*y)
void r1();
int main()
{   
    int j;
    j=64;
    printf("j=%d\n",j);
    r1();
    getch();
    return 0;
}
void r1()
{
    a=SQUARE(4,5);
    printf("%d\n",a);
}


