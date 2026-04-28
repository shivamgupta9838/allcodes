#include<stdio.h>
#include<conio.h>

int main()
{
    int s[4][2]={
        1,2,3,4,5,6,7,8
    };
    int i,j;
    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 2; j++)
        {
            printf("%d ",*(s[i]+j));
        }
        printf("\n");
    }
    printf("%d\n",**s);
  return 0;
}