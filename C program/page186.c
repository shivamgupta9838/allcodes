#include<stdio.h>
#include<Conio.h>
int i=0;
void increment();
void decrement();
int main()
{   
    printf("\ni=%d\n",i);
    increment();
    increment();
    decrement();
    decrement();
    getch();
    return 0;
}
void increment()
{
    i=i+1;
    printf("on incrementing i=%d\n",i);
}
void decrement()
{
    i=i-1;
    printf("on decrementing i=%d\n",i);
}