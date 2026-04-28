#include<stdio.h>
#include<conio.h>
void display1(int *,int);
void display2(int [],int);

int main()
{
    int num[]={24,34,12,44,56,17};
    display1(num,6);  //num=&num[0]=num+0=num[]//
    display2(&num[0],6);
  return 0;
}
void display1(int *ptr,int n)
{
    int i;
    for (size_t i = 0; i <= n-1; i++)
    {
        printf("element=%d\n",*ptr);
        ptr++;
    }
}
void display2(int ptr[],int n)
{
    int i;
    for (size_t i = 0; i <= n-1; i++)
    {
        printf("Element=%d\n",ptr[i]);
    }
}