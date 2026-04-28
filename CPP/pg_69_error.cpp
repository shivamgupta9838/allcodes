#include<iostream>
using namespace std;

char* allocatememory(char *str)
{
    str="memory allocation test";
    return str;
}
int main()
{
    char str[]="rgvrv";
    char *sd;
    sd=allocatememory(str);
    cout<<sd;
    delete str;
    string sta="vvfdvf";
    cout<<sta;
  return 0;
}
