#include<stdio.h>
#include<conio.h>
#define sup(x) (x>=65&&x<=90?1:0)
#define asd(x) (x<=122&&x>=98?1:0)
#define zxc(x) (sup(x)||asd(x))
int main()
{
    char a;
    printf("Enter input: ");
    scanf("%c",&a);
    if(sup(a)==1)
    printf("Upper case letter\n");
    if(asd(a)==1)
    printf("Lower case letter\n");
    if(zxc(a)!=1)
    printf("Other character\n");
    if((a<=122&&a>=98?1:0)==1)
    printf("fvf");
  return 0;
}