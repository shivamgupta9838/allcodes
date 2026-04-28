#include<stdio.h>
#include<conio.h>

int main()
{
    int arr[2][2][2]={1,2,3,4,5,6,7,8};
    for (size_t i = 0; i < 2; i++)
    {
        for (size_t j = 0; j < 2; j++)
        {
            for (size_t k = 0; k < 2; k++)
            {
                printf("%d ",arr[i][j][k]);   
            }
        }
    }
    printf("\n%d\n",sizeof(arr[0][0][0]));
  return 0;
}