#include<stdio.h>
#include<string.h>
void xstrrev(char *);
int main()
{
    char str[][35]={"to ere is human",
    "but to reall mess things up","one needs to know c!!"};
    int i;
    for (size_t i = 0; i < 3; i++)
    {
        strrev(str[i]);
        printf("%s\n",str[i]);
    }
  return 0;
}
void xstrrev(char *s)
{
  int l,i;
  char *t,temp;
  l=strlen(s);
  t=s+l-1;
  for (size_t i = 0; i <= l/2; i++)
  {
    temp=*s;*s=*t;*t=temp;
    s++,t--;
  }
}