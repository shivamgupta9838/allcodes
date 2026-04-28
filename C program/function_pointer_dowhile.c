#include<stdio.h>
#include<Conio.h>
void areaperi(int,float *,float *);
int main()
{
    int radius;
    float area,perimeter;
    char okk;
    do
    {printf("Enter radius of circle: ");
    scanf("%d",&radius);
    {areaperi(radius,&area,&perimeter);}
    printf("area=%f\n",area);
    printf("perimeter=%f\n",perimeter);
    printf("choose bw y or n:\n");
    fflush(stdin);
    scanf("%c",&okk);}
    while(okk=='y');
    getch();
    return 0;
}
void areaperi(int r,float *a,float *p)
{
    *a=3.14*r*r;
    *p=2*3.14*r;
}