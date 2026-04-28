#include<stdio.h>
#include<conio.h>

int main()
{
    int arr[2][2]={1,2,3,4};
    for (size_t i = 0; i < 2; i++)
    {
        printf("%d %d\n",arr[i][0],arr[i][1]);
    }
    printf("\n");
    int (*sd)[2];
    int i;
    for (size_t i = 0; i < 2; i++)
    {
        sd=&arr[i];
        printf("%d %d\n",**sd,**sd+1);
    }
  return 0;
}