#include<stdio.h>
#include<conio.h>
int* fun(int *num);
int main()
{
    int max,*p,i;
    p=fun(&max);
    for (size_t i = 0; i < max; i++)
    {
        printf("%d ",p[i]);
    }
  return 0;
}
int *fun(int *num)
{
    static int arr[]={10,20,30,40,50};
    *num=sizeof(arr)/sizeof(arr[0]);
    printf("n\n%d\n",arr);
    return arr;
    
}