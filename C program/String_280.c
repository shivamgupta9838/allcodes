#include<stdio.h>
#include<conio.h>

int main()
{
    char *names[]={"shivam","parag","ramesh","srinivas","gopal","rajesh"};
    int i;
    char *temp;
    printf("Original: %s %s\n",names[2],names[3]);
    temp=names[2];
    names[2]=names[3];
    names[3]=temp;
    printf("New: %s %s\n",names[2],names[3]);
    printf("%c",names[2][3]);
  return 0;
}