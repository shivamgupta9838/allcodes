#include<stdio.h>
#include<conio.h>

int main()
{
    char arr[3][2]={"we","qr","kl"};
    char (*gh)[2],*a;
    int i,j;
    for (i = 0; i < 3; i++)
    {
        gh=&arr[i];
        a=(char *)gh;
        printf("\n");
        for (j = 0; j < 2; j++)
        {
            printf("%c",*(a+j));
        }
    }
  return 0;
}