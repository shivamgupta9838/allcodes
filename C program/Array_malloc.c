#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main()
{
    int max,i,*p;
    printf("Enter array size: ");
    scanf("%d",&max);
    p=(int *)malloc(max*sizeof(int));
    printf("%d\n",p);
    for (i = 0; i<max ; i++)
    {
        p[i]=i*i;
        printf("%d ",p[i]);
    }
    printf("\n%d",p[10]);
    
  return 0;
}