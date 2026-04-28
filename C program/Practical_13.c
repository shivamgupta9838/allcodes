#include<stdio.h>
#include<conio.h>

int main()
{
    register int i,j;
    int arr[3][3];
    printf("Enter 9 elements of matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    if(1==arr[0][0]&&arr[0][0]==arr[1][1]&&arr[1][1]==arr[2][2]
    &&0==arr[0][1]&&arr[0][1]==arr[0][2]&&arr[0][2]==arr[1][0]&&
    arr[1][0]==arr[1][2]&&arr[1][2]==arr[2][0]&&arr[2][0]==arr[2][1])
    {
        printf("Given matrix is identity matrix\n");
    }
    else
    {
        printf("Given matrix is not an identity matrix\n");
    }
  return 0;
}