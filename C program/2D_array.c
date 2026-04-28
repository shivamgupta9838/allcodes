#include<stdio.h>
#include<conio.h>

int main()
{
    int arr[3][2];
    int i,j;
    for (size_t i = 0; i < 3; i++)
    {
        printf("Enter roll number:");
        scanf("%d",&arr[i][0]);
        printf("Enter marks:");
        scanf("%d",&arr[i][1]);
    }
    for (size_t i = 0; i < 3; i++)
    {
        printf("%d %d\n",arr[i][0],arr[i][1]);
    }
        printf("\n%d",*(arr[1]+1));
  return 0;
}