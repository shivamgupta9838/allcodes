#include<stdio.h>
#include<conio.h>

int main()
{
    int a,b,i,f=0;
    printf("Enter an number: ");
    scanf("%d",&a);
    for (i = 1; i < a; i++)
    {
        for (b = 2; b < i; b++)
        {
            if (i%b==0)
            {
                break;
            }   
        }
        if (i==b)
        {
            
            printf("%d\t",i);
            f=f+i;
            
        }
    }
    printf("\n%d",f);
  return 0;
}