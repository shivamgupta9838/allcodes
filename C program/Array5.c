#include<stdio.h>
#include<conio.h>

int main()
{
    int n[3][3]={{2,4,3},{6,8,5},{3,5,1}};
    for (size_t i = 0; i < 3; i++)
    {
        printf("%d %d %d\n",n[i][0],n[i][1],n[i][2]); 
    }
  return 0;
}