#include<stdio.h>
#include<conio.h>

int main()
{
    struct sdf
    {
      float s;int d;char c;
    };
    struct sdf *b1;
    b1->c='g';
    b1->d=5;
    b1->s=7;
    printf("%d \n",*(&b1->d));
  return 0;
}