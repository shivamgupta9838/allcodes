#include<stdio.h>
#include<conio.h>
int main()
{
    int a=1,*j;
    j=&a;
    printf("address of a: %u\n",&a);
    printf("value of j: %d\n",j);
    printf("address of j: %d\n",&j);
    printf("value of i: %d\n",*j);
}