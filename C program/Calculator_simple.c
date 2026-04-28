#include<stdio.h>
#include<conio.h>

int main()
{
    char as;
    float a,b;
    int i;
    do
    {
    printf("Choose what want to do\n 1.sum\n 2.subtract\n 3.multiply\n 4.divide\n 5.square\n \nChoose numbers from 1 to 5\n");
    scanf("%d",&i);
    
    switch (i)
    {
        case 1:
        printf("Enter two input:");
        scanf("%f%f",&a,&b);
        printf("Addition is %f\n",a+b);
        break;
        case 2:
        printf("Enter two input:");
        scanf("%f%f",&a,&b);
        printf("Substraction is %f\n",a-b);
        break;
        case 3:
        printf("Enter two input:");
        scanf("%f%f",&a,&b);
        printf("Multiplication is %f\n",a*b);
        break;
        case 4:
        printf("Enter two input:");
        scanf("%f%f",&a,&b);
        printf("Division is %f\n",a/b);
        break;
        case 5:
        printf("Enter input:");
        scanf("%f",&a);
        printf("Square is %f",a*a);
        break;
    default:
    printf("Wrong Input");
        break;
    }
    fflush(stdin);
    printf("Choose 'y' for doing more calculation: ");
    scanf("%c",&as);
    } while (as=='y' || as=='Y');
    getch();
  return 0;
} 
