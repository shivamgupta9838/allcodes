#include<stdio.h>

int main()
{
    int a,flag;
    flag=1;
    printf("Enter number: ");
    scanf("%d",&a);
    for (int i = 2; i <= a/2; i++)
    {
        if (a%i==0)
        {
            flag=0;
            break;
        }   
    }
    if (flag==0)
    {
        printf("Not prime number");
    }
    else printf("Prime number");
  return 0;
}