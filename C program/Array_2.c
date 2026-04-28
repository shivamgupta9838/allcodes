#include<stdio.h>
#include<conio.h>

void disp(int *);
void main( ) 
{ 
 int i ; 
 int marks[] = { 55, 65, 75, 56, 78, 78, 90 } ; 
 for ( i = 0 ; i <= 6 ; i++ ) 
 disp(&marks[i]);
 printf("\n");
 for(i=0;i<=6;i++)
 printf("%d ",marks[i]); 
 getch();
} 
void disp(int *n) 
{ 
 printf ( "%d ", *n ) ; 
}