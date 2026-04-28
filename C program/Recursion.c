#include<stdio.h>
#include<conio.h>

int lk(int);
int main()
{
    int a,fact;
    printf("Enter any number: ");
    scanf("%d",&a);
    fact=lk(a);
    printf("factorial value= %d\n",fact);
    return 0;
}
int lk(int x)
{
    int f;
    if(x==1)
    return(1);
    else
    f=x*lk(x-1);
    return(f);
}