#include<stdio.h>
#include<conio.h>

int fact(int);
int main()
{
    int num,factorial;
    printf("\nEnter a number: ");
    scanf("%d",&num);
    factorial=fact(num);
    printf("Factorial of %d= %d\n",num,factorial);
    getch();
    return 0;
}
int fact(int a)
{
    int i;
    int factorial= 1;
    for(i=1;i<=a;i++)
    factorial=factorial*i;
    return(factorial);
}