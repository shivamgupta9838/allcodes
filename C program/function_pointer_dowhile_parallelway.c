#include<stdio.h>
#include<Conio.h>
int radius;
float area,perimeter;
char okk;
void areaperi();
int main()
{
    do
        {printf("Enter radius of circle: ");
        scanf("%d",&radius);
        areaperi();
        printf("area=%f\n",area);
        printf("perimeter=%f\n",perimeter);
        printf("choose bw y or n:\n");
        fflush(stdin);
        scanf("%c",&okk);}
    while(okk=='y');
    getch();
    return 0;
}
void areaperi()
{
    area=3.14*radius*radius;
    perimeter=2*3.14*radius;
}