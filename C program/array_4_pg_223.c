#include<stdio.h>
#include<conio.h>

int main()
{
    int num[]={24,34,12,44,56,17};
    int i,*ptr;
    ptr=&num[0];
    for (size_t i = 0; i <= 5; i++)
    {
        printf("address=%u element=%d\n",ptr,*ptr);
        ptr++;
    }
    getch();
  return 0;
}