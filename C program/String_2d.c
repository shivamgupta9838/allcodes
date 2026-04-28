#include<stdio.h>
#include<conio.h>

int main()
{
    char str[4][10]={"Shivam","dhanush","gourav","Arrya"};
    for (size_t i = 0; i < 4; i++)
    {
        puts(str[i]);
    }
  return 0;
}