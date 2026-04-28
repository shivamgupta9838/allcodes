#include<stdio.h>
#include<conio.h>

int main()
{
  static int a[]={0,1,2,3,4};
  int *p[]={a,a+1,a+2,a+3,a+4};
  for (size_t i = 0; i < 5; i++)
  {
      printf("%d ",p[i]); 
      // printf("%d\t",*p[i]);
  }
  printf("\n%u %u %u",p,*p,**p);
  return 0;
}