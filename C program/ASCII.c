#include<stdio.h>
#include<conio.h>

int main()
{
    register signed char ch ; 
    for ( ch = -127 ; ch <= 126 ; ch++ ) 
    printf ( "\n%d %c", ch, ch ) ; 
    getch();
    return 0;
}